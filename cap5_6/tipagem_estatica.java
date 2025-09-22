public class TipagemEstatica {
    public static void main(String[] args) {
        int num = 10;
        num = "dez"; // Erro de compilação: tipos incompatíveis

        int resultado = num + 5; // Correto: num é um inteiro
        System.out.println("Resultado: " + resultado); // Resultado: 15
    }
}