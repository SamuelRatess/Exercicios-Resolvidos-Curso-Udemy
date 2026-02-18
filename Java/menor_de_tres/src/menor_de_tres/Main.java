package menor_de_tres;

import java.util.Locale;
import java.util.Scanner;

public class Main {

	public static void main(String[] args) {
		
		Locale.setDefault(Locale.US);
		Scanner sc = new Scanner(System.in);
		
		int x, y, z;
		
		System.out.print("Primeiro valor: ");
		x = sc.nextInt();
		System.out.print("Segundo valor: ");
		y = sc.nextInt();
		System.out.print("Terceiro valor: ");
		z = sc.nextInt();
		
		int menor;
		
		if((x < y) && (x < z)) {
			menor = x;
		} else if (y < z) {
			menor = y;
		} else {
			menor = z;
		}
		
		System.out.println("MENOR = " + menor);
		
		sc.close();
	}

}
