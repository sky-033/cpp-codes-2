import java.util.ArrayList;
import java.util.EnumSet;
import java.util.List;

/*
 * ENUMSET CLASS (java.util.EnumSet)
 * ---------------------------------
 * What it is : A special Set that stores constants of ONE enum type only.
 * Why use it : Very fast and memory efficient (uses bits internally),
 *              keeps elements in the order the enum was declared.
 * Note       : No "new" keyword and no null values allowed.
 *              Objects are created using static methods.
 *
 * SYNTAX
 *   EnumSet<EnumType> set = EnumSet.methodName(...);
 *
 * FACTORY METHODS (used to create an EnumSet)
 *   EnumSet.noneOf(Class)      -> empty set
 *   EnumSet.allOf(Class)       -> set with all constants
 *   EnumSet.of(a, b, ...)      -> set with the given constants
 *   EnumSet.range(from, to)    -> set from one constant to another (inclusive)
 *   EnumSet.complementOf(set)  -> set with everything NOT in 'set'
 *   EnumSet.copyOf(set)        -> copy of an existing set
 *
 * INSTANCE METHODS
 *   add(e) / remove(e)         -> add or remove one constant
 *   contains(e)                -> is this constant present?
 *   containsAll(set)           -> are ALL constants of 'set' present?
 *   addAll(set)                -> union (combine two sets)
 *   retainAll(set)             -> intersection (keep only common elements)
 *   removeAll(set)             -> difference (remove common elements)
 *   isEmpty() / size()         -> check emptiness / count elements
 *
 * REAL WORLD EXAMPLE (CRICKET TEAM MANAGEMENT)
 *   A selector keeps track of:
 *     1. the SKILLS of every player (batting, bowling, ...)
 *     2. the FORMATS every player is fit to play (Test, ODI, T20, T10)
 *   Using EnumSet we then:
 *     - find the role of each player
 *     - pick a squad for a given format
 *     - check whether the team has every skill it needs
 *     - find skills that are common to all players
 *     - train players and update their skills
 *
 * CLASS STRUCTURE (all in this one file)
 *
 *   Skill, Format          -> enums
 *   Player (abstract)      -> parent class, holds EnumSet of skills & formats
 *     |-- Batsman          -> starts with BATTING, FIELDING
 *     |-- Bowler           -> starts with BOWLING, FIELDING
 *     |-- AllRounder       -> starts with BATTING, BOWLING, FIELDING
 *   CricketTeamEnumSetDemo -> main class (the only public class, so the
 *                             file name must match it)
 *
 * HOW TO RUN
 *   javac CricketTeamEnumSetDemo.java
 *   java CricketTeamEnumSetDemo
 */

// ---------------------------------------------------------------
// Enum 1: skills a cricketer can have
// ---------------------------------------------------------------
enum Skill {
    BATTING,
    BOWLING,
    FIELDING,
    WICKET_KEEPING,
    CAPTAINCY
}

// ---------------------------------------------------------------
// Enum 2: formats of the game
// (declaration order matters for EnumSet.range(from, to))
// ---------------------------------------------------------------
enum Format {
    TEST,
    ODI,
    T20,
    T10
}

// ---------------------------------------------------------------
// Abstract class Player
// Common data and behaviour for every type of player.
// It cannot be instantiated: you must create a Batsman, Bowler
// or AllRounder.
// ---------------------------------------------------------------
abstract class Player {

    String name;
    EnumSet<Skill> skills;       // what the player can do
    EnumSet<Format> formats;     // where the player can play

    Player(String name, EnumSet<Skill> skills, EnumSet<Format> formats) {
        this.name = name;
        this.skills = skills;
        this.formats = formats;
    }

    // Every subclass MUST tell its own role
    abstract String getRole();

    // Common behaviour shared by all subclasses
    boolean canPlay(Format f) {
        return formats.contains(f);
    }

    boolean hasSkill(Skill s) {
        return skills.contains(s);
    }

    // True if the player has BOTH batting and bowling skills
    boolean hasAllRoundSkills() {
        return skills.containsAll(EnumSet.of(Skill.BATTING, Skill.BOWLING));
    }

    @Override
    public String toString() {
        return String.format("%-7s %-10s skills=%s formats=%s",
                name, getRole(), skills, formats);
    }
}

// ---------------------------------------------------------------
// Batsman: core skills are BATTING and FIELDING
// ---------------------------------------------------------------
class Batsman extends Player {

    Batsman(String name, EnumSet<Format> formats) {
        super(name, EnumSet.of(Skill.BATTING, Skill.FIELDING), formats);
    }

    @Override
    String getRole() {
        return "Batsman";
    }
}

// ---------------------------------------------------------------
// Bowler: core skills are BOWLING and FIELDING
// ---------------------------------------------------------------
class Bowler extends Player {

    Bowler(String name, EnumSet<Format> formats) {
        super(name, EnumSet.of(Skill.BOWLING, Skill.FIELDING), formats);
    }

    @Override
    String getRole() {
        return "Bowler";
    }
}

// ---------------------------------------------------------------
// AllRounder: core skills are BATTING, BOWLING and FIELDING
// ---------------------------------------------------------------
class AllRounder extends Player {

    AllRounder(String name, EnumSet<Format> formats) {
        super(name, EnumSet.of(Skill.BATTING, Skill.BOWLING, Skill.FIELDING), formats);
    }

    @Override
    String getRole() {
        return "All-rounder";
    }
}

// ---------------------------------------------------------------
// Main class
// ---------------------------------------------------------------
public class EnumSet_2024UGCS033 {

    public static void main(String[] args) {

        // ------------------------------------------------------------
        // STEP 1: Create players of different types
        //         Formats are created with allOf(), range() and of()
        // ------------------------------------------------------------
        List<Player> squad = new ArrayList<>();

        Player arjun = new Batsman("Arjun", EnumSet.allOf(Format.class));              // allOf()
        Player rohan = new Bowler("Rohan", EnumSet.range(Format.TEST, Format.T20));    // range()
        Player karan = new Batsman("Karan", EnumSet.of(Format.ODI, Format.T20, Format.T10)); // of()
        Player dev = new AllRounder("Dev", EnumSet.of(Format.T20, Format.T10));
        Player sameer = new Bowler("Sameer", EnumSet.of(Format.T10));

        // Extra skills added on top of the core skills (add())
        arjun.skills.add(Skill.CAPTAINCY);
        karan.skills.add(Skill.WICKET_KEEPING);

        squad.add(arjun);
        squad.add(rohan);
        squad.add(karan);
        squad.add(dev);
        squad.add(sameer);

        System.out.println("===== STEP 1: Squad details =====");
        for (Player p : squad) {
            System.out.println(p);
        }

        // ------------------------------------------------------------
        // STEP 2: Roles and special skills
        //         (instanceof for the class type, contains() for skills)
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 2: Player roles =====");
        for (Player p : squad) {
            if (p instanceof Batsman) {
                System.out.println(p.name + " is a batsman");
            } else if (p instanceof Bowler) {
                System.out.println(p.name + " is a bowler");
            } else if (p instanceof AllRounder) {
                System.out.println(p.name + " is an all-rounder");
            }
            if (p.hasSkill(Skill.WICKET_KEEPING)) {
                System.out.println("   -> " + p.name + " can keep wickets");
            }
            if (p.hasSkill(Skill.CAPTAINCY)) {
                System.out.println("   -> " + p.name + " can captain the team");
            }
        }

        // ------------------------------------------------------------
        // STEP 3: Select players for a format (contains())
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 3: Selection by format =====");
        for (Format f : Format.values()) {
            List<String> names = new ArrayList<>();
            for (Player p : squad) {
                if (p.canPlay(f)) {
                    names.add(p.name);
                }
            }
            System.out.println(f + " squad : " + names);
        }

        // ------------------------------------------------------------
        // STEP 4: Does the team cover every skill?
        //         (noneOf() + addAll() = union, complementOf() = missing)
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 4: Team skill coverage =====");
        EnumSet<Skill> teamSkills = EnumSet.noneOf(Skill.class);
        for (Player p : squad) {
            teamSkills.addAll(p.skills);
        }
        System.out.println("Skills in the team : " + teamSkills);

        EnumSet<Skill> missing = EnumSet.complementOf(teamSkills);
        if (missing.isEmpty()) {
            System.out.println("Team covers every skill!");
        } else {
            System.out.println("Missing skills     : " + missing);
        }

        // ------------------------------------------------------------
        // STEP 5: Skills common to every player (retainAll() = intersection)
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 5: Common skills =====");
        EnumSet<Skill> common = EnumSet.allOf(Skill.class);
        for (Player p : squad) {
            common.retainAll(p.skills);
        }
        System.out.println("Skills every player has : " + common);

        // ------------------------------------------------------------
        // STEP 6: Training and injuries (add() and remove())
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 6: Training and injuries =====");
        System.out.println("Before training : " + sameer.getRole() + " "
                + sameer.name + ", all-round skills? " + sameer.hasAllRoundSkills());

        sameer.skills.add(Skill.BATTING);       // Sameer, a bowler, learns batting
        System.out.println("After training  : " + sameer);
        System.out.println("All-round skills now? " + sameer.hasAllRoundSkills());

        rohan.formats.remove(Format.TEST);      // Rohan is injured, no Test cricket
        System.out.println("After injury    : " + rohan);

        // ------------------------------------------------------------
        // STEP 7: Compare two players
        //         copyOf() + removeAll() = difference
        //         complementOf()         = skills still to learn
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 7: Comparing players =====");
        EnumSet<Skill> devExtra = EnumSet.copyOf(dev.skills);
        devExtra.removeAll(rohan.skills);
        System.out.println(dev.name + " has skills that " + rohan.name
                + " lacks : " + devExtra);

        for (Player p : squad) {
            System.out.println(p.name + " can still learn : "
                    + EnumSet.complementOf(p.skills));
        }

        // ------------------------------------------------------------
        // STEP 8: Players fit for all formats (containsAll with allOf())
        // ------------------------------------------------------------
        System.out.println("\n===== STEP 8: Players fit for ALL formats =====");
        for (Player p : squad) {
            if (p.formats.containsAll(EnumSet.allOf(Format.class))) {
                System.out.println(p.name + " (" + p.getRole() + ")");
            }
        }
    }
}