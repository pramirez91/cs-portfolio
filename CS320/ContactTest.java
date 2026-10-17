package contact;

import static org.junit.jupiter.api.Assertions.*;

import org.junit.jupiter.api.Test;

class ContactTest {

    @Test
    void testContactCreation() {
        Contact contact = new Contact(
                "12345",
                "Pedro",
                "Ramirez",
                "4085551234",
                "123 Main Street");

        assertEquals("12345", contact.getContactId());
        assertEquals("Pedro", contact.getFirstName());
        assertEquals("Ramirez", contact.getLastName());
        assertEquals("4085551234", contact.getPhone());
        assertEquals("123 Main Street", contact.getAddress());
    }
    @Test
    void testContactIdTooLong() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345678901", "Pedro", "Ramirez",
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testContactIdNull() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact(null, "Pedro", "Ramirez",
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testFirstNameTooLong() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Christopher", "Ramirez",
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testFirstNameNull() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", null, "Ramirez",
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testLastNameTooLong() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", "RamirezLong",
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testLastNameNull() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", null,
                    "4085551234", "123 Main Street");
        });
    }

    @Test
    void testPhoneInvalidLength() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", "Ramirez",
                    "408555123", "123 Main Street");
        });
    }

    @Test
    void testPhoneNull() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", "Ramirez",
                    null, "123 Main Street");
        });
    }

    @Test
    void testAddressTooLong() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", "Ramirez",
                    "4085551234",
                    "1234567890123456789012345678901");
        });
    }

    @Test
    void testAddressNull() {
        assertThrows(IllegalArgumentException.class, () -> {
            new Contact("12345", "Pedro", "Ramirez",
                    "4085551234", null);
        });
    }
}