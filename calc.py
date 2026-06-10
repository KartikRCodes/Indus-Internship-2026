import streamlit as st



st.title("Example 2 - Calaculator")
no1 = st.text_input("Enter first no :")
no2 = st.text_input("Enter second no :")
option = st.selectbox("Choose option", ('+', '-', '*', '/'))
st.write("You Selected", option)

if(st.button("clickme")):
    if option == "+":
        st.write("Addition: ", float(no1)+ float(no2))
        st.balloons()
    elif option == "-":
        st.write("Substraction: ", float(no1)- float(no2))
        st.balloons()
    elif option == "*":
        st.write("Multiplication: ", float(no1)*float(no2))
        st.balloons()
    elif option == "/":
        st.write("Division: ", float(no1)/ float(no2))
        st.balloons()
    else:
        st.warning("Invalid selection")

