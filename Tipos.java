package org.example;

public class Tipos {
    public static void main(String[] args) {
        int num = 10;

        int numInt = 10;
        System.out.println(numInt + 5);
    }
}

//Por que o Java não permite essa operação e o Python permite?
//Java tem tipagem estática. O tipo da variável num é fixo como int e o compilador impede a atribuição de um valor de tipo String em tempo de compilação, evitando possíveis erros futuros.
// A tentativa de somar num + 5 é segura, pois num é garantidamente um número.
//Python tem tipagem dinâmica. O tipo da variável num pode mudar durante a execução. A atribuição num = 'dez' é permitida.
// No entanto, a tentativa de somar 'dez' com 5 resulta em um TypeError em tempo de execução, porque a operação de soma (+) não está definida para esses tipos de dados.