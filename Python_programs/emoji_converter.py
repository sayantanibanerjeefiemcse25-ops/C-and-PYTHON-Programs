import streamlit as st

# Title of your app
st.title("✨ My Personal Text-to-Emoji Converter ✨")

# A dictionary mapping words to emojis
emoji_dict = {
    "happy": "😊",
    "love": "❤️",
    "pizza": "🍕",
    "fire": "🔥",
    "cool": "😎",
    "dog": "🐶",
    "cat": "🐱",
    "coffee": "☕",
    "party": "🎉",
    "coding": "💻"
}

# Text input box for you to type in
user_text = st.text_input("Type a sentence with words like happy, pizza, coffee, coding, etc.:")

if user_text:
    # Split the text into words and convert them if they match our dictionary
    words = user_text.split()
    converted_words = []
    
    for word in words:
        # Clean punctuation just in case
        clean_word = word.lower().strip(".,!?")
        if clean_word in emoji_dict:
            # Replace word with word + emoji, or just emoji
            converted_words.append(emoji_dict[clean_word])
        else:
            converted_words.append(word)
            
    # Join the words back together
    final_output = " ".join(converted_words)
    
    st.subheader("Your Converted Text:")
    st.write(final_output)