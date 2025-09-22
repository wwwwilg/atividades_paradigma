x = 10

def f():

    print(f"Valor de x dentro de f(): {x}")

def g():
    x = 20

    print(f"Valor de x dentro de g() antes de chamar f(): {x}")
    f()

print(f"Valor de x no escopo global antes de chamar g(): {x}")
g()
print(f"Valor de x no escopo global depois de chamar g(): {x}")

#O valor impresso depende do local de definição ou do local de chamada da função? 
#O valor impresso por f() depende do local onde a função foi definida (o escopo global), e não do local de onde ela foi chamada (dentro de g()). 
#Isso acontece porque a variável x dentro de f() referencia a variável x global, e não a variável local de g().