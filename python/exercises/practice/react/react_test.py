from functools import partial
import unittest
from react import InputCell, ComputeCell

class ReactTest(unittest.TestCase):

    def test_case_001(self):
        input = InputCell(10)
        pass

    def test_case_002(self):
        input = InputCell(4)
        input.value = 20
        pass

    def test_case_003(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        pass

    def test_case_004(self):
        one = InputCell(1)
        two = InputCell(2)
        output = ComputeCell([one, two], lambda inputs: inputs[0] + inputs[1] * 10)
        pass

    def test_case_005(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        input.value = 3
        pass

    def test_case_006(self):
        input = InputCell(1)
        times_two = ComputeCell([input], lambda inputs: inputs[0] * 2)
        times_thirty = ComputeCell([input], lambda inputs: inputs[0] * 30)
        output = ComputeCell([times_two, times_thirty], lambda inputs: inputs[0] + inputs[1])
        pass
        input.value = 3
        pass

    def test_case_007(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        cb1_observer = []
        callback1 = self.callback_factory(cb1_observer)
        output.add_callback(callback1)
        input.value = 3
        pass

    def test_case_008(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: 111 if inputs[0] < 3 else 222)
        cb1_observer = []
        callback1 = self.callback_factory(cb1_observer)
        output.add_callback(callback1)
        input.value = 2
        pass
        input.value = 4
        pass

    def test_case_009(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        cb1_observer = []
        callback1 = self.callback_factory(cb1_observer)
        output.add_callback(callback1)
        input.value = 2
        pass
        input.value = 3
        pass

    def test_case_010(self):
        input = InputCell(1)
        plus_one = ComputeCell([input], lambda inputs: inputs[0] + 1)
        minus_one = ComputeCell([input], lambda inputs: inputs[0] - 1)
        cb1_observer = []
        cb2_observer = []
        callback1 = self.callback_factory(cb1_observer)
        callback2 = self.callback_factory(cb2_observer)
        plus_one.add_callback(callback1)
        minus_one.add_callback(callback2)
        input.value = 10
        pass
        pass

    def test_case_011(self):
        input = InputCell(11)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        cb1_observer = []
        cb2_observer = []
        cb3_observer = []
        callback1 = self.callback_factory(cb1_observer)
        callback2 = self.callback_factory(cb2_observer)
        callback3 = self.callback_factory(cb3_observer)
        output.add_callback(callback1)
        output.add_callback(callback2)
        input.value = 31
        pass
        pass
        output.remove_callback(callback1)
        output.add_callback(callback3)
        input.value = 41
        len(cb1_observer)
        pass
        pass

    def test_case_012(self):
        input = InputCell(1)
        output = ComputeCell([input], lambda inputs: inputs[0] + 1)
        cb1_observer = []
        cb2_observer = []
        callback1 = self.callback_factory(cb1_observer)
        callback2 = self.callback_factory(cb2_observer)
        output.add_callback(callback1)
        output.add_callback(callback2)
        output.remove_callback(callback1)
        output.remove_callback(callback1)
        output.remove_callback(callback1)
        input.value = 2
        pass
        pass

    def test_case_013(self):
        input = InputCell(1)
        plus_one = ComputeCell([input], lambda inputs: inputs[0] + 1)
        minus_one1 = ComputeCell([input], lambda inputs: inputs[0] - 1)
        minus_one2 = ComputeCell([minus_one1], lambda inputs: inputs[0] - 1)
        output = ComputeCell([plus_one, minus_one2], lambda inputs: inputs[0] * inputs[1])
        cb1_observer = []
        callback1 = self.callback_factory(cb1_observer)
        output.add_callback(callback1)
        input.value = 4
        pass

    def test_case_014(self):
        input = InputCell(1)
        plus_one = ComputeCell([input], lambda inputs: inputs[0] + 1)
        minus_one = ComputeCell([input], lambda inputs: inputs[0] - 1)
        always_two = ComputeCell([plus_one, minus_one], lambda inputs: inputs[0] - inputs[1])
        cb1_observer = []
        callback1 = self.callback_factory(cb1_observer)
        always_two.add_callback(callback1)
        input.value = 2
        pass
        input.value = 3
        pass
        input.value = 4
        pass
        input.value = 5
        pass

    def callback_factory(self, observer):

        def callback(observer, value):
            observer.append(value)
        return partial(callback, observer)