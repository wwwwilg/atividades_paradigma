let x = 10;

function f() {

  console.log(`Valor de x dentro de f(): ${x}`);
}

function g() {
  let x = 20;
  // 'g' define uma nova variável local 'x'
  console.log(`Valor de x dentro de g() antes de chamar f(): ${x}`);
  f();
}

console.log(`Valor de x no escopo global antes de chamar g(): ${x}`);
g();
console.log(`Valor de x no escopo global depois de chamar g(): ${x}`);

//Qual linguagem se comporta como escopo estático e qual se aproxima de dinâmico? 
// Ambas, Python e JavaScript, se comportam como escopo estático. A variável x dentro de f() é resolvida durante a "análise" do código, ligando-a ao x global. 
// Se tivessem escopo dinâmico, f() buscaria x no contexto de quem a chamou (g()) e o valor impresso seria 20.