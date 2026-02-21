from flask import Flask, request, jsonify
import requests

app = Flask(__name__)

# 🔑 PUT YOUR REAL GROQ KEY HERE
import os
GROQ_API_KEY = os.getenv("GROQ_API_KEY")

@app.route('/chat', methods=['POST'])
def chat():
    data = request.json
    user_message = data.get("message")

    headers = {
        "Authorization": f"Bearer {GROQ_API_KEY}",
        "Content-Type": "application/json"
    }

    payload = {
        "model": "llama-3.1-8b-instant",
        "messages": [
            {
                "role": "system",
                "content": "You are a cute friendly robot assistant named VinodBot."
            },
            {
                "role": "user",
                "content": user_message
            }
        ]
    }

    try:
        response = requests.post(
            "https://api.groq.com/openai/v1/chat/completions",
            headers=headers,
            json=payload
        )

        result = response.json()

        print("FULL RESPONSE FROM GROQ:")
        print(result)

        if "choices" in result:
            reply = result["choices"][0]["message"]["content"]
        else:
            reply = "AI Error. Check API key or model."

    except Exception as e:
        print("ERROR:", e)
        reply = "Server error occurred."

    return jsonify({"reply": reply})


if __name__ == "__main__":
    app.run(host="0.0.0.0", port=5000)