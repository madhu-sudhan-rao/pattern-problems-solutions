import java.util.Scanner;

public class Solution {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter number of rows: ");
        int n = sc.nextInt();

        // Outer loop → handles rows
        for (int i = 1; i <= n; i++) {
            // Inner loop → prints stars for current row
            for (int j = 1; j <= i; j++) {
                System.out.print("*");
            }
            // Move to next line after each row
            System.out.println();
        }

        sc.close();
    }
}
