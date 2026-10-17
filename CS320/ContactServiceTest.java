package contact;

import static org.junit.jupiter.api.Assertions.*;

import org.junit.jupiter.api.Test;

class ContactServiceTest {

    @Test
    void testAddContact() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);

        assertEquals(contact, service.getContact("12345"));
    }

    @Test
    void testAddDuplicateContact() {
        ContactService service = new ContactService();
        Contact contact1 = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");
        Contact contact2 = new Contact(
                "12345", "John", "Smith",
                "4085555678", "456 Main Street");

        service.addContact(contact1);

        assertThrows(IllegalArgumentException.class, () -> {
            service.addContact(contact2);
        });
    }

    @Test
    void testDeleteContact() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);
        service.deleteContact("12345");

        assertThrows(IllegalArgumentException.class, () -> {
            service.getContact("12345");
        });
    }

    @Test
    void testUpdateFirstName() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);
        service.updateFirstName("12345", "John");

        assertEquals("John", service.getContact("12345").getFirstName());
    }

    @Test
    void testUpdateLastName() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);
        service.updateLastName("12345", "Smith");

        assertEquals("Smith", service.getContact("12345").getLastName());
    }

    @Test
    void testUpdatePhone() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);
        service.updatePhone("12345", "4085559999");

        assertEquals("4085559999", service.getContact("12345").getPhone());
    }

    @Test
    void testUpdateAddress() {
        ContactService service = new ContactService();
        Contact contact = new Contact(
                "12345", "Pedro", "Ramirez",
                "4085551234", "123 Main Street");

        service.addContact(contact);
        service.updateAddress("12345", "456 Oak Street");

        assertEquals("456 Oak Street",
                service.getContact("12345").getAddress());
    }
}