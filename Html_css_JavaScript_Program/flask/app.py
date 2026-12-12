from flask import Flask, render_template, request

app = Flask(__name__)

FRUITS = ['apples', 'bananas', 'orange', 'starwberry']

@app.route('/login', methods=['GET', 'POST'])
def login():
    if request.method == 'POST':
        username = request.form.get('username')
        return f'<h1>你好 {username}</h1>'
    else:
        return render_template('login.html')

@app.route('/hello')
def hello():
    return '<h3>你好</h3>'

@app.route('/show')
def show_items():
    return render_template(
        'index.html',
        name='wang',
        items=FRUITS
    )

@app.route('/submit', methods=['GET', 'POST'])
def submit():
    return f'your choice is {request.form.get('fruits')}'
if __name__ == '__main__':
    app.run(debug=True)