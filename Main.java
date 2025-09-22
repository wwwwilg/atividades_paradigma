package org.example;

import java.util.ArrayList;


class Livro {
    String titulo;
    String autor;
    int anoPublicacao;

    public Livro(String titulo, String autor, int anoPublicacao) {
        this.titulo = titulo;
        this.autor = autor;
        this.anoPublicacao = anoPublicacao;
    }
}

public class Main {
    public static void main(String[] args) {

        ArrayList<Livro> listaLivros = new ArrayList<>();
        listaLivros.add(new Livro("A Batalha do Apocalipse", "Eduardo Spohr", 2007));
        listaLivros.add(new Livro("O Fim da Infância", "Arthur C. Clarke", 1953));
        listaLivros.add(new Livro("Duna", "Frank Herbert", 1965));

        for (Livro livro : listaLivros) {
            System.out.println(livro.titulo);
        }
    }
}

// Quando seria mais adequado usar array e quando usar struct/classe?

//Use um array quando precisar de uma coleção de itens que têm a mesma natureza, como uma lista de pontuações de um jogo, uma sequência de números, ou um conjunto de nomes.
//Use uma struct ou classe quando precisar modelar uma entidade complexa que agrupa dados de diferentes tipos, como um Livro (título, autor, ano), um Produto (nome, preço, estoque).
// A struct ou classe serve para organizar e dar sentido a esses dados.