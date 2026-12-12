from pymongo import MongoClient
from pymongo.errors import PyMongoError


class AnimalShelter(object):
    """CRUD operations for the AAC animal collection."""

    def __init__(self, password, username='aacuser'):
        # MongoDB connection variables
        USER = username
        HOST = 'localhost'
        PORT = 27017
        DB = 'aac'
        COL = 'animals'

        # Initialize MongoDB connection
        self.client = MongoClient(
            host=HOST,
            port=PORT,
            username=USER,
            password=password,
            authSource='admin',
            serverSelectionTimeoutMS=5000
        )

        # Verify connection and authentication
        self.client.admin.command('ping')

        # Select database and collection
        self.database = self.client[DB]
        self.collection = self.database[COL]

    # Create functionality
    def create(self, data):
        """Insert a document and return True if successful."""
        if not isinstance(data, dict) or not data:
            return False

        try:
            result = self.collection.insert_one(data)
            return result.acknowledged
        except PyMongoError as error:
            print("Create error:", error)
            return False

    # Read functionality
    def read(self, query):
        """Find matching documents and return a list."""
        if not isinstance(query, dict):
            return []

        try:
            cursor = self.collection.find(query)
            return list(cursor)
        except PyMongoError as error:
            print("Read error:", error)
            return []
        
        
    # Update functionality
    def update(self, query, new_values):
        """Update matching documents and return the modified count."""
        if not isinstance(query, dict) or not query:
            return 0

        if not isinstance(new_values, dict) or not new_values:
            return 0

        try:
            result = self.collection.update_many(
                query,
                {"$set": new_values}
            )
            return result.modified_count

        except PyMongoError as error:
            print("Update error:", error)
            return 0

    # Delete functionality
    def delete(self, query):
        """Delete matching documents and return the deleted count."""
        if not isinstance(query, dict) or not query:
            return 0

        try:
            result = self.collection.delete_many(query)
            return result.deleted_count

        except PyMongoError as error:
            print("Delete error:", error)
            return 0

