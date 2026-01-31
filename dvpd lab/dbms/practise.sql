show databases;
use sys;

CREATE TABLE Employee (
e_id INT PRIMARY KEY,
first_name VARCHAR(50),
last_name VARCHAR(40),
age INT,
email VARCHAR(50)
);

CREATE TABLE Departments (
dept_id INT AUTO_INCREMENT PRIMARY KEY,
dept_name VARCHAR(50),
e_id INT,
HoD VARCHAR(50),
FOREIGN KEY (e_id) REFERENCES Employee(e_id)
);

INSERT INTO Employee (e_id, first_name, last_name, age, email) VALUES
(1, 'Harjap', 'Sharma', 30, 'harjap.sharma@example.com'),
(2, 'Axar', 'Patel', 28, 'axar.patel@example.com'),
(3, 'Avinash', 'Rao', 35, 'avinash.rao@example.com'),
(4, 'Gurkirat', 'Singh', 32, 'guri.singh@example.com'),
(5, 'Manish', 'Kumar', 26, 'man.kumar@example.com'),
(6, 'Ravi', 'Verma', 40, 'rav.verma@example.com'),
(7, 'Krish', 'Nair', 29, 'krish.nair@example.com'),
(8, 'Sai', 'Menon', 31, 'sai.menon@example.com'),
(9, 'Harsh', 'Gupta', 27, 'harsh.gupta@example.com'),
(10, 'Manan', 'Joshi', 38, 'manan.joshi@example.com');

INSERT INTO Departments (dept_name, e_id, HoD) VALUES
('Human Resources', 1, 'Dilpreet'),
('Finance', 2, 'Virat'),
('Engineering', 3, 'Aditya'),
('Sales', 4, 'Vihaan'),
('Marketing', 5, 'Reyansh'),
('Research and Development', 6, 'Arjun'),
('Customer Support', 7, 'Krishna '),
('IT', 8, 'Minaz'),
('Administration', 9, 'Dhruv '),
('Operations', 10, 'Kabir ');

select *from Employee;

select *from Departments;



INSERT INTO Employee (e_id, first_name, last_name, age, email) VALUES
(1, 'Nisha', 'Khan', 25, 'nisha.khan@example.com');


INSERT INTO Departments (dept_name, e_id, HoD) VALUES
('Invalid Department', 99, 'Invalid HoD');


CREATE TABLE ProjectAssignments (
project_id INT,
e_id INT,
role VARCHAR(50),
PRIMARY KEY (project_id, e_id),
FOREIGN KEY (e_id) REFERENCES Employee(e_id)
);
INSERT INTO ProjectAssignments (project_id, e_id, role) VALUES
(1, 1, 'Developer'),
(1, 2, 'Designer'),
(2, 3, 'Tester'),
(2, 4, 'Project Manager');
select *from ProjectAssignments;



select *from Employee;
SELECT *FROM Departments;
ALTER TABLE Departments
DROP FOREIGN KEY departments_ibfk_1;
ALTER TABLE Departments
ADD CONSTRAINT departments_ibfk_1
FOREIGN KEY (e_id) REFERENCES Employee(e_id)
ON DELETE CASCADE;
DELETE FROM Employee where e_id = 5;


ALTER TABLE Employee
ADD PRIMARY KEY (e_id);
ALTER TABLE Departments
ADD PRIMARY KEY (dept_id);
ALTER TABLE Departments
DROP FOREIGN KEY departments_ibfk_1;
ALTER TABLE Departments
ADD CONSTRAINT departments_ibfk_1
FOREIGN KEY (e_id) REFERENCES Employee(e_id)
ON DELETE CASCADE;



ALTER TABLE Employee
ADD Salary DECIMAL(10, 2) CHECK (Salary < 50000);
UPDATE Employee
SET salary = 100000 WHERE e_id = 1;
UPDATE Employee
SET salary = 12000 WHERE e_id = 2;
UPDATE Employee
SET salary = 1356600 WHERE e_id = 3;
UPDATE Employee
SET salary = 1400000 WHERE e_id = 4;
UPDATE Employee
SET salary = 12300 WHERE e_id = 5;
UPDATE Employee
SET salary = 1000 WHERE e_id = 6;
UPDATE Employee
SET salary = 1200 WHERE e_id = 7;
UPDATE Employee
SET salary = 130 WHERE e_id = 8;
UPDATE Employee
SET salary = 1400000 WHERE e_id = 9;
UPDATE Employee
SET salary = 1230 WHERE e_id = 10;
SELECT *FROM Employee;
