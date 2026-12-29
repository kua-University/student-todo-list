# Individual Lab Exercises
## Introduction to Software Engineering and Computing

**Student name:** Amanuel Zeray  
**Course:** Introduction to Software Engineering and Computing  
**Date:** 29/12/2026

---

# Topic 1: Version Control Systems

## Exercise 1: Introduction to Git and GitHub

- **Git** is a distributed version control system used to track changes in source code. It keeps a history of changes and helps developers manage different versions of a project.
- **GitHub** is a web-based platform used to host Git repositories and support collaboration through features such as pull requests and issue tracking.

## Exercise 2: Set up Git

Open Git Bash or the terminal and configure your identity. Replace the example details with your own:

```bash
git config --global user.name "Your Name"
git config --global user.email "your-email@example.com"
```

Verify the configuration:

```bash
git config --list
```

## Exercise 3: Create a local repository

Run these commands:

```bash
mkdir my-first-repo
cd my-first-repo
git init
echo "# My First Repository" > README.md
git status
git add README.md
git commit -m "Initial commit"
```

**Explanation:**
- `mkdir` creates a project folder.
- `cd` enters the folder.
- `git init` initializes a Git repository.
- `echo` creates a README file.
- `git status` displays the current state of the repository.
- `git add` stages the file.
- `git commit` saves the staged change in the repository history.

## Exercise 4: Connect the local repository to GitHub

First, create an empty repository on GitHub named `my-first-repo`. Then connect and push your local work. Replace `YOUR-USERNAME` with your GitHub username:

```bash
git remote add origin https://github.com/YOUR-USERNAME/my-first-repo.git
git branch -M main
git push -u origin main
```

Refresh the GitHub repository page and check that `README.md` is visible.

## Exercise 5: Branching and pull requests

Create and switch to a feature branch:

```bash
git checkout -b feature-add-content
```

Add content, stage it, and commit:

```bash
echo "This is my first GitHub project." >> README.md
git add README.md
git commit -m "Add content to README"
```

Push the branch:

```bash
git push origin feature-add-content
```

On GitHub:
1. Open the repository.
2. Select **Compare & pull request** for `feature-add-content`.
3. Enter a short description and create the pull request.
4. Review the changes and merge the pull request.

Update the local main branch:

```bash
git checkout main
git pull origin main
```

## Exercise 6: Merge conflict resolution

A merge conflict can occur when two branches contain changes to the same part of a file and Git cannot combine them automatically.

To practice the example in the manual:
1. Make and commit one change to `README.md` on `main`.
2. Make a different change to the same lines on `feature-add-content`.
3. Switch to `main` and merge the feature branch:

```bash
git checkout main
git merge feature-add-content
```

If Git reports a conflict, open `README.md`. Git marks the conflicting sections using markers similar to:

```text
<<<<<<< HEAD
Content from main branch.
=======
Content from feature-add-content branch.
>>>>>>> feature-add-content
```

Edit the file to keep the intended final content and remove all conflict markers. Then complete the merge:

```bash
git add README.md
git commit -m "Resolve merge conflict"
```

**Result:** The conflict is resolved and the merge is recorded in Git.

---

# Topic 2: Software Engineering Tools and Software Development Life Cycle (SDLC)

## Exercise 1: UML diagrams

UML (Unified Modeling Language) is used to represent and communicate the structure and behavior of a software system before or during development.

### A. Use-case diagram: Library Management System

**Actors:** Member and Librarian  
**Use cases:** Borrow Book, Return Book, Search Catalog, and Add Book.

```mermaid
flowchart LR
    Member[Member]
    Librarian[Librarian]
    subgraph Library Management System
        Borrow((Borrow Book))
        Return((Return Book))
        Search((Search Catalog))
        Add((Add Book))
    end
    Member --- Borrow
    Member --- Return
    Member --- Search
    Librarian --- Add
    Librarian --- Search
```

**Explanation:** A member can borrow and return books and search the catalog. A librarian can add books and search the catalog.

### B. Class diagram: To-Do List Application

**Classes:** Task and User.

```mermaid
classDiagram
    class Task {
        +int id
        +string description
        +bool isCompleted
        +markComplete()
    }
    class User {
        +int id
        +string name
        +string email
        +addTask()
        +removeTask()
    }
    User "1" --> "0..*" Task : manages
```

**Explanation:** A User can manage multiple Task objects. Each Task has an ID, description, and completion status. The `markComplete()` method changes the task's completion status.

### C. Activity diagram: User Login Process

**Activities:** Enter credentials, validate credentials, access dashboard, or show an error.

```mermaid
flowchart TD
    A([Start]) --> B[Enter username and password]
    B --> C[Validate credentials]
    C --> D{Are credentials valid?}
    D -- Yes --> E[Access dashboard]
    D -- No --> F[Show error message]
    F --> B
    E --> G([End])
```

**Explanation:** The user enters login details. The system validates them. If they are correct, the user accesses the dashboard. Otherwise, an error is displayed and the user can try again.

## Exercise 2: Code editors

A code editor is an application used to write and edit source code. Examples include Visual Studio Code and Sublime Text.

Important features:
1. **Syntax highlighting:** Displays code elements in different colors to make code easier to read.
2. **Auto-completion:** Suggests code while the programmer types.
3. **Extensions:** Add features such as linting, debugging, and version control.

## Exercise 3: Setting up a linter

A linter is a tool that analyzes source code to identify errors, possible bugs, and style problems.

Examples in the lab manual:
- ESLint for JavaScript.
- Pylint for Python.
- Checkstyle for Java.

For the JavaScript exercise, the manual gives these commands:

```bash
npm install eslint --save-dev
npx eslint --init
```

Example of poorly formatted JavaScript:

```javascript
function add (a,b) {return a+b;}
```

A clearer version is:

```javascript
function add(a, b) {
    return a + b;
}
```

Another example from the manual:

**Poorly written code:**

```javascript
function sayhello(name){
    console.log("hello"+ name)
}
```

**Corrected code:**

```javascript
function sayHello(name) {
    console.log("Hello, " + name);
}
```

**Explanation:** The corrected version uses camelCase for the function name, consistent spacing, indentation, and a semicolon. These changes improve readability and follow common JavaScript conventions.

---

# Topic 3: Introduction to Agile Methodology

## Exercise 1: Agile principles

Agile is an approach to software development that emphasizes collaboration, working software, customer feedback, and responding to change.

The four values in the lab manual are:
1. Individuals and interactions over processes and tools.
2. Working software over comprehensive documentation.
3. Customer collaboration over contract negotiation.
4. Responding to change over following a plan.

Examples of Agile frameworks include Scrum, Kanban, and SAFe.

## Exercise 2: Write user stories

**Project:** Develop a simple e-commerce website.

The following seven user stories use the required format: “As a [user], I want [goal], so that [benefit].”

1. As a customer, I want to create an account, so that I can access the website with my personal details.
2. As a customer, I want to log in, so that I can use my account securely.
3. As a customer, I want to view available products, so that I can choose what to buy.
4. As a customer, I want to search for products by name, so that I can find items quickly.
5. As a customer, I want to add products to my shopping cart, so that I can collect items before checkout.
6. As a customer, I want to update or remove items in my cart, so that I can change my order.
7. As a customer, I want to place an order and receive confirmation, so that I know my purchase was submitted.

## Exercise 3: Sprint planning

### A. Backlog prioritization

The stories are prioritized by their importance to the basic shopping process.

| Priority | User story |
|---|---|
| High | Create an account |
| High | Log in |
| High | View products |
| High | Search for products |
| High | Add products to cart |
| Medium | Update or remove cart items |
| High | Place an order and receive confirmation |

### B. Break stories into tasks

| User story | Tasks |
|---|---|
| Create an account | Design signup form; validate input; save account details; test registration. |
| Log in | Design login form; validate credentials; show success or error; test login. |
| View products | Prepare product data; design product listing; display product details; test listing. |
| Search products | Add search field; implement name search; display matching products; test search. |
| Add to cart | Add cart button; store selected items; update cart display; test adding items. |
| Update or remove cart items | Add quantity controls; implement remove option; recalculate total; test cart updates. |
| Place an order | Create checkout form; validate order details; submit order; display confirmation; test checkout. |

### C. Time estimation and task assignment

The following is a proposed example for a mock sprint. The group should adjust the estimates and assignments based on its members and available time.

| Task | Estimated time | Assigned member |
|---|---:|---|
| Design signup and login forms | 3 hours | Member 1 |
| Implement account and login validation | 4 hours | Member 2 |
| Prepare and display products | 3 hours | Member 3 |
| Implement product search | 2 hours | Member 4 |
| Implement shopping cart | 4 hours | Member 1 |
| Implement checkout and confirmation | 4 hours | Member 2 |
| Test the main features | 3 hours | All members |

### D. Trello board setup

Create a project board with these four columns:

- **Backlog:** All identified tasks waiting to be started.
- **To Do:** Tasks selected for the sprint.
- **In Progress:** Tasks currently being worked on.
- **Done:** Tasks that have been completed and checked.

Move each task across the columns as work progresses.

## Exercise 4: Sprint review and retrospective

### Sprint review

At the end of the mock sprint, the team presents:
1. The seven user stories and their priorities.
2. The task breakdown and estimated completion times.
3. The project board showing task progress.
4. Challenges encountered during sprint planning.

### Sprint retrospective

**What went well?**  
The user stories helped describe the website's features clearly. Breaking the work into smaller tasks made the project easier to organize.

**What could be improved?**  
Time estimates and task assignments could be made more carefully. Communication should also be maintained so that team members understand their responsibilities.

**Action items for the next sprint:**
- Set clear responsibilities for every task.
- Review progress regularly.
- Update the project board consistently.
- Discuss and resolve problems early.

---

# Overall Conclusion

The three lab topics introduced important practices used in software development. Git and GitHub support version control and collaboration. UML, code editors, and linters help developers design and maintain software. Agile methodology helps teams organize requirements, prioritize work, and monitor progress through sprint planning and review.
