import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t--> 0) {
            int n = scanner.nextInt();
            int[] a = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = scanner.nextInt();
            }
            int max=0;
            for (int i = 0; i < n; i++) {
                if(a[i]>max){
                    max=a[i];
                }
            }
            int secondMax=0;
            for (int i = 0; i < n; i++) {
                if(a[i]>secondMax && a[i]!=max){
                    secondMax=a[i];
                }
            }
            

            int sum = secondMax+max;
            
            System.out.println(sum);

        }
    }
}