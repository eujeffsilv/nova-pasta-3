CREATE DATABASE cadastro_jogo;

USE cadastro_jogo;

CREATE TABLE alunos (
    cpf INT(4) AUTO_INCREMENT,
    cep INT(5) NOT NULL,
    nome VARCHAR(30) NOT NULL,
    gmail varchar(30) not null,
    PRIMARY KEY (cpf)
);
INSERT INTO alunos(cpf, cep, nome, gmail) VALUES (1223, 12345, “Ricardo”, "ricoarrigoni@gmail.com");
INSERT INTO alunos(cpf, cep, nome, gmail) VALUES (2343, 45698, “Pedro”, "pedrinhogamr@gamil.com"); 
INSERT INTO alunos(cpf, cep, nome, gmail) VALUES (1009, 90873, “Artur”, "artur.risoti@gmail.com");