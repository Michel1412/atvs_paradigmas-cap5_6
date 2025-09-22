// Variável global
var x = 10;

function f() {
    console.log("Valor de x em f():", x); // Variável global com valor alterado (x = 20)
}

function g() {
    x = 20; // Alteração na variavel Global (x = 20)

    f();    // Chama f(), que acessa x global
}

g(); // Saída: Valor de x em f(): 20