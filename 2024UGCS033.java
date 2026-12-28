import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

class TicTacToe extends JFrame implements ActionListener {
    private JButton[] buttons = new JButton[9];
    private JLabel statusLabel;
    private JButton resetButton;

    private boolean isXTurn = true;
    private int moveCount = 0;
    private boolean gameOver = false;

    private final int[][] winConditions = {
            {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // Rows
            {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // Columns
            {0, 4, 8}, {2, 4, 6}             // Diagonals
    };

    public TicTacToe() {
        setTitle("Tic Tac Toe");
        setSize(360, 430);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLocationRelativeTo(null);
        setLayout(new BorderLayout(5, 5));

        // Top status bar
        statusLabel = new JLabel("Player X's Turn", SwingConstants.CENTER);
        statusLabel.setFont(new Font("Arial", Font.BOLD, 20));
        statusLabel.setBorder(BorderFactory.createEmptyBorder(10, 0, 10, 0));
        add(statusLabel, BorderLayout.NORTH);

        // 3x3 grid of 9 buttons
        JPanel boardPanel = new JPanel(new GridLayout(3, 3, 5, 5));
        Font buttonFont = new Font("Arial", Font.BOLD, 42);

        for (int i = 0; i < 9; i++) {
            buttons[i] = new JButton("");
            buttons[i].setFont(buttonFont);
            buttons[i].setFocusPainted(false);
            buttons[i].addActionListener(this);
            boardPanel.add(buttons[i]);
        }
        add(boardPanel, BorderLayout.CENTER);

        // Bottom reset button
        resetButton = new JButton("Reset Game");
        resetButton.setFont(new Font("Arial", Font.BOLD, 16));
        resetButton.addActionListener(this);
        add(resetButton, BorderLayout.SOUTH);

        setVisible(true);
    }

    @Override
    public void actionPerformed(ActionEvent e) {
        if (e.getSource() == resetButton) {
            resetGame();
            return;
        }

        if (gameOver) {
            return;
        }

        JButton clicked = (JButton) e.getSource();
        if (!clicked.getText().equals("")) {
            return; // Ignore already filled button
        }

        String currentPlayer = isXTurn ? "X" : "O";
        clicked.setText(currentPlayer);
        moveCount++;

        if (checkWinner()) {
            statusLabel.setText("Player " + currentPlayer + " Wins!");
            gameOver = true;
            disableBoard();
            JOptionPane.showMessageDialog(this, "Player " + currentPlayer + " Wins!");
        } else if (moveCount == 9) {
            statusLabel.setText("It's a Tie!");
            gameOver = true;
            JOptionPane.showMessageDialog(this, "It's a Tie!");
        } else {
            isXTurn = !isXTurn;
            statusLabel.setText("Player " + (isXTurn ? "X" : "O") + "'s Turn");
        }
    }

    private boolean checkWinner() {
        for (int[] line : winConditions) {
            String b1 = buttons[line[0]].getText();
            String b2 = buttons[line[1]].getText();
            String b3 = buttons[line[2]].getText();

            if (!b1.equals("") && b1.equals(b2) && b2.equals(b3)) {
                buttons[line[0]].setBackground(Color.GREEN);
                buttons[line[1]].setBackground(Color.GREEN);
                buttons[line[2]].setBackground(Color.GREEN);
                return true;
            }
        }
        return false;
    }

    private void disableBoard() {
        for (int i = 0; i < 9; i++) {
            buttons[i].setEnabled(false);
        }
    }

    private void resetGame() {
        for (int i = 0; i < 9; i++) {
            buttons[i].setText("");
            buttons[i].setBackground(null);
            buttons[i].setEnabled(true);
        }
        isXTurn = true;
        moveCount = 0;
        gameOver = false;
        statusLabel.setText("Player X's Turn");
    }

    public static void main(String[] args) {
        SwingUtilities.invokeLater(new Runnable() {
            public void run() {
                new TicTacToe();
            }
        });
    }
}