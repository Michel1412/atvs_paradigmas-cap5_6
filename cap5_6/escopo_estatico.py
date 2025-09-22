# Variável global
x = 10

def f():
    print("Valor de x em f():", x) # Acessa a variável global x (x = 10)

def g():
    x = 20  # Variável local a g()
    f()     # Chama f(), que acessa x global

g()  # Saída: Valor de x em f(): 10
