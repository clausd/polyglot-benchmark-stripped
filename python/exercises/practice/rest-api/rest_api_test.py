import json
import unittest
from rest_api import RestAPI

class RestApiTest(unittest.TestCase):

    def test_case_001(self):
        database = {'users': []}
        api = RestAPI(database)
        response = api.get('/users')
        json.loads(response)

    def test_case_002(self):
        database = {'users': []}
        api = RestAPI(database)
        payload = json.dumps({'user': 'Adam'})
        response = api.post('/add', payload)
        json.loads(response)

    def test_case_003(self):
        database = {'users': [{'name': 'Adam', 'owes': {}, 'owed_by': {}, 'balance': 0.0}, {'name': 'Bob', 'owes': {}, 'owed_by': {}, 'balance': 0.0}]}
        api = RestAPI(database)
        payload = json.dumps({'users': ['Bob']})
        response = api.get('/users', payload)
        json.loads(response)

    def test_case_004(self):
        database = {'users': [{'name': 'Adam', 'owes': {}, 'owed_by': {}, 'balance': 0.0}, {'name': 'Bob', 'owes': {}, 'owed_by': {}, 'balance': 0.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Adam', 'borrower': 'Bob', 'amount': 3.0})
        response = api.post('/iou', payload)
        json.loads(response)

    def test_case_005(self):
        database = {'users': [{'name': 'Adam', 'owes': {}, 'owed_by': {}, 'balance': 0.0}, {'name': 'Bob', 'owes': {'Chuck': 3.0}, 'owed_by': {}, 'balance': -3.0}, {'name': 'Chuck', 'owes': {}, 'owed_by': {'Bob': 3.0}, 'balance': 3.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Adam', 'borrower': 'Bob', 'amount': 3.0})
        response = api.post('/iou', payload)
        json.loads(response)

    def test_case_006(self):
        database = {'users': [{'name': 'Adam', 'owes': {}, 'owed_by': {}, 'balance': 0.0}, {'name': 'Bob', 'owes': {'Chuck': 3.0}, 'owed_by': {}, 'balance': -3.0}, {'name': 'Chuck', 'owes': {}, 'owed_by': {'Bob': 3.0}, 'balance': 3.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Bob', 'borrower': 'Adam', 'amount': 3.0})
        response = api.post('/iou', payload)
        json.loads(response)

    def test_case_007(self):
        database = {'users': [{'name': 'Adam', 'owes': {'Bob': 3.0}, 'owed_by': {}, 'balance': -3.0}, {'name': 'Bob', 'owes': {}, 'owed_by': {'Adam': 3.0}, 'balance': 3.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Adam', 'borrower': 'Bob', 'amount': 2.0})
        response = api.post('/iou', payload)
        json.loads(response)

    def test_case_008(self):
        database = {'users': [{'name': 'Adam', 'owes': {'Bob': 3.0}, 'owed_by': {}, 'balance': -3.0}, {'name': 'Bob', 'owes': {}, 'owed_by': {'Adam': 3.0}, 'balance': 3.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Adam', 'borrower': 'Bob', 'amount': 4.0})
        response = api.post('/iou', payload)
        json.loads(response)

    def test_case_009(self):
        database = {'users': [{'name': 'Adam', 'owes': {'Bob': 3.0}, 'owed_by': {}, 'balance': -3.0}, {'name': 'Bob', 'owes': {}, 'owed_by': {'Adam': 3.0}, 'balance': 3.0}]}
        api = RestAPI(database)
        payload = json.dumps({'lender': 'Adam', 'borrower': 'Bob', 'amount': 3.0})
        response = api.post('/iou', payload)
        json.loads(response)