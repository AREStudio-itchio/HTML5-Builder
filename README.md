# HTML5 Builder
HTML5 Builder it's a web wrapper wrote in C++ to execute web applications natively, using the Microsoft's WebView2 technologies.

# Building
Install Clang with MSYS2 and execute the 'ninja' command.

# How I change the title?
Only you have to do is modify the line 'w.set_title("App title");' to any title you want.

# How I change the web app?
Remove the 'index.html' file and change with your content the 'app' folder, if the 'app' folder doesn't exist, create one.

# Distributing
Copy the 'THIRD-PARTY-NOTICES.txt' in your distribution to comply with the licenses (the HTML5 Builder license it's not required.).