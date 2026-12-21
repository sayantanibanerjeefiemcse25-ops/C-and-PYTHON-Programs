from ollama import chat
chat(
    model="tinyllama",
    
    messages=[
        {
            "role":"user","content":"what is AI?"
        }
    ]
)
print(res["message"]["content"])