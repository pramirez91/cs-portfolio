# CS-305 Software Security

## Artemis Financial — Practices for Secure Software

### 1. Client and Software Requirements

Artemis Financial is a financial consulting company that develops individualized financial plans for its customers. The company wanted to improve the security of its software application to protect sensitive financial information and maintain secure communication between users and the application. My responsibility was to identify potential security vulnerabilities, recommend appropriate improvements, and refactor the application to strengthen its overall security.

### 2. Identifying Security Vulnerabilities

One area I performed well in was reviewing the application's security configuration and identifying potential vulnerabilities through manual code reviews and OWASP Dependency-Check. I examined the application's cryptographic functions, dependencies, and secure communication settings to identify areas that needed improvement. Secure coding is important because it helps protect sensitive information, prevent unauthorized access, and reduce the risk of security breaches. For a financial organization like Artemis Financial, strong software security also supports customer trust, business reliability, and the protection of financial information.

### 3. Challenges During the Vulnerability Assessment

One of the most challenging parts of the vulnerability assessment was configuring and troubleshooting OWASP Dependency-Check. I encountered errors involving vulnerability database updates and dependency scanning, which required additional research and troubleshooting. After resolving these issues, I successfully completed the scan, which identified 294 reported vulnerabilities across 16 vulnerable dependencies. This experience helped me understand the importance of reviewing security scan results carefully and determining which vulnerabilities require further investigation. It also strengthened my troubleshooting skills and showed me why automated security tools should be combined with manual reviews.

### 4. Increasing Layers of Security

I improved the application's security by implementing SHA-256 hashing to generate a checksum for data integrity verification, generating a self-signed certificate using Java keytool, and configuring HTTPS communication through port 8443. I also used an environment variable to avoid storing the keystore password directly in the application configuration file. These improvements demonstrated how multiple security measures can work together to protect an application. In future projects, I would continue using OWASP Dependency-Check, manual code reviews, vulnerability severity assessments, and established security standards to evaluate potential risks and determine appropriate mitigation strategies.

### 5. Ensuring Functionality and Security

After refactoring the application, I performed functional testing to verify that the security improvements worked as expected. I confirmed that the SHA-256 checksum endpoint generated the correct output and that the application could communicate through HTTPS on port 8443. I also ran a JUnit context-loading test, which passed with zero errors and failures. After making the changes, I performed another dependency scan using OWASP Dependency-Check to identify potential vulnerabilities. Although the application passed its functional checks, the scan identified remaining vulnerabilities in third-party dependencies that would require additional review and remediation before production deployment.

### 6. Resources, Tools, and Coding Practices

Throughout this project, I used Java, Spring Boot, Maven, OWASP Dependency-Check, Java keytool, JUnit, and Java's MessageDigest class. I also practiced manual code reviews, dependency analysis, secure configuration, vulnerability scanning, and functional testing. These resources and techniques helped me better understand how developers can identify security weaknesses and implement improvements without affecting application functionality. I believe these practices will be valuable in future software development projects because they support the development of reliable, maintainable, and secure applications.

### 7. Demonstrating Skills to Future Employers

I would include my completed Artemis Financial Practices for Secure Software Report in my professional portfolio because it demonstrates my ability to identify security risks, implement secure coding practices, troubleshoot technical problems, and verify application functionality. The project highlights my experience with SHA-256 hashing, HTTPS configuration, certificate generation, vulnerability scanning, and software testing. It also demonstrates my ability to apply technical problem-solving skills to business requirements. These skills will be valuable as I continue developing my career in software development, project management, and technical leadership.

### Conclusion

The Artemis Financial project helped me understand the importance of integrating security throughout the software development lifecycle. I gained practical experience identifying vulnerabilities, implementing security improvements, and testing applications to verify their functionality. One of the most important lessons I learned is that software security requires continuous attention, even after an application is functioning correctly. Moving forward, I plan to apply these secure coding practices and vulnerability assessment techniques to develop reliable and secure software applications.
