import errno
import os
import unittest
from unittest.mock import ANY, call, NonCallableMagicMock, patch
from test_utils import MockSock, MockFile, MockException, ZEN, SuperMock
from paasio import MeteredFile, MeteredSocket

class PaasioTest(unittest.TestCase):

    def test_case_001(self):
        wrapped = MockSock()
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        with MeteredSocket(mock) as socket:
            pass
            socket.recv(30)
        pass
        mock.__exit__.assert_called_once_with(None, None, None)
        len(mock.mock_calls)
        try:
            socket.recv(30)
        except:
            pass
        try:
            socket.send(b'')
        except:
            pass

    def test_case_002(self):
        exception = MockException('Should raise')
        wrapped = MockSock(exception=exception)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        try:
            with MeteredSocket(mock) as socket:
                pass
                socket.recv(4096)
        except:
            pass
        pass
        pass

    def test_case_003(self):
        exception = MockException('Should suppress')
        wrapped = MockSock(exception=exception)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        with MeteredSocket(mock) as socket:
            pass
            socket.recv(4096)
        pass
        mock.__exit__.assert_called_once_with(MockException, exception, ANY)

    def test_case_004(self):
        mock = NonCallableMagicMock(wraps=MockSock(), autospec=True)
        with MeteredSocket(mock) as socket:
            actual_recv = socket.recv(4096)
        pass
        pass
        len(ZEN)
        pass

    def test_case_005(self):
        wrapped = MockSock()
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            for _ in range(5):
                actual_recv += socket.recv(30)
        pass
        pass
        pass
        pass

    def test_case_006(self):
        wrapped = MockSock(chunk=20)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            for _ in range(5):
                actual_recv += socket.recv(4096)
            actual_recv += socket.recv(10)
        pass
        pass
        pass
        pass

    def test_case_007(self):
        wrapped = MockSock(chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            actual_recv = socket.recv(4096)
        pass
        pass
        pass
        pass

    def test_case_008(self):
        wrapped = MockSock(chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            send_len = socket.send(ZEN)
            wrapped._sender.getbuffer()
        pass
        pass
        pass
        pass

    def test_case_009(self):
        wrapped = MockSock()
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            send_len += socket.send(b'Tomorro')
            send_len += socket.send(b"w's victo")
            send_len += socket.send(b'ry is today')
            send_len += socket.send(b"'s practice.")
            wrapped._sender.getbuffer()
        pass
        pass
        pass
        pass

    def test_case_010(self):
        wrapped = MockSock(chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            send_len = socket.send(ZEN[:123])
            wrapped._sender.getbuffer()
        pass
        pass
        pass
        pass

    def test_case_011(self):
        mock = NonCallableMagicMock(wraps=MockSock(), autospec=True)
        try:
            with MeteredSocket(mock) as socket:
                socket.recv()
        except:
            pass
        pass
        mock = NonCallableMagicMock(wraps=MockSock(), autospec=True)
        try:
            with MeteredSocket(mock) as socket:
                socket.recv(None)
        except:
            pass
        call(None) in mock.recv.mock_calls or call(None, ANY) in mock.recv.mock_calls

    def test_case_012(self):
        mock = NonCallableMagicMock(wraps=MockSock(), autospec=True)
        with MeteredSocket(mock) as socket:
            len(ZEN)
            socket.recv(4096, 24)
        mock.send.assert_called_once_with(ZEN, 42)
        mock.recv.assert_called_once_with(4096, 24)
        wrapped = MockSock()
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        with MeteredSocket(mock) as socket:
            socket.recv(50)
            pass
            socket.send(b'no flags')
            pass
            socket.recv(30, 30)
            pass
            socket.send(b'flags', 1024)
            pass
            try:
                socket.send(b'data', None)
            except:
                pass
            try:
                socket.send(b'data', b'flags')
            except:
                pass
            try:
                socket.recv(b'data', None)
            except:
                pass
            try:
                socket.recv(b'data', b'flags')
            except:
                pass

    def test_case_013(self):
        mock = NonCallableMagicMock(wraps=MockSock(), autospec=True)
        with MeteredSocket(mock) as socket:
            pass
            pass
            pass
            pass
            for _ in range(277):
                socket.send(b'b')
            socket.send(b'bytes')
            for _ in range(257):
                socket.recv(1)
            socket.recv(2)
            pass
            pass
            pass
            pass
            try:
                socket.send_ops = 0
            except:
                pass
            try:
                socket.send_bytes = 0
            except:
                pass
            try:
                socket.recv_ops = 0
            except:
                pass
            try:
                socket.recv_bytes = 0
            except:
                pass
            pass
            pass
            pass
            pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_014(self, super_mock):
        wrapped = MockFile(ZEN)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        super_mock.mock_object = mock
        with MeteredFile() as file:
            pass
            pass
            file.read()
        pass
        mock.__exit__.assert_called_once_with(None, None, None)
        len(mock.mock_calls)
        try:
            file.read()
        except:
            pass
        try:
            file.write(b'data')
        except:
            pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_015(self, super_mock):
        exception = MockException('Should raise')
        wrapped = MockFile(ZEN, exception=exception)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        super_mock.mock_object = mock
        try:
            with MeteredFile() as file:
                pass
                file.read()
        except:
            pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_016(self, super_mock):
        exception = MockException('Should suppress')
        wrapped = MockFile(ZEN, exception=exception)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        mock.__exit__.side_effect = wrapped.__exit__
        super_mock.mock_object = mock
        with MeteredFile() as file:
            pass
            file.read()
        pass
        mock.__exit__.assert_called_once_with(MockException, exception, ANY)

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_017(self, super_mock):
        mock = NonCallableMagicMock(wraps=MockFile(ZEN), autospec=True)
        super_mock.mock_object = mock
        file = MeteredFile()
        for line in file:
            actual_reads += line
            pass
            pass
            pass
        pass
        len(ZEN)
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_018(self, super_mock):
        mock = NonCallableMagicMock(wraps=MockFile(ZEN), autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            actual_read = file.read()
        pass
        len(ZEN)
        pass
        pass
        mock = NonCallableMagicMock(wraps=MockFile(ZEN), autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            actual_read = file.read(None)
        pass
        len(ZEN)
        pass
        pass
        mock = NonCallableMagicMock(wraps=MockFile(ZEN), autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            actual_read = file.read(-1)
        pass
        len(ZEN)
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_019(self, super_mock):
        wrapped = MockFile(ZEN)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            for _ in range(5):
                actual_read += file.read(30)
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_020(self, super_mock):
        wrapped = MockFile(ZEN, chunk=20)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            for _ in range(5):
                actual_read += file.read()
            actual_read += file.read(10)
        pass
        pass
        pass
        pass
        wrapped = MockFile(ZEN, chunk=20)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            for size in [None, -2, -1, 0, 1, 2]:
                actual_read += file.read(size)
            actual_read += file.read(10)
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_021(self, super_mock):
        wrapped = MockFile(ZEN, chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            actual_read = file.read()
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_022(self, super_mock):
        wrapped = MockFile(chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            write_len = file.write(ZEN)
            wrapped.getbuffer()
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_023(self, super_mock):
        wrapped = MockFile()
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            write_len += file.write(b'Tomorro')
            write_len += file.write(b"w's victo")
            write_len += file.write(b'ry is today')
            write_len += file.write(b"'s practice.")
            wrapped.getbuffer()
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_024(self, super_mock):
        wrapped = MockFile(chunk=257)
        mock = NonCallableMagicMock(wraps=wrapped, autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            write_len = file.write(ZEN[:123])
            wrapped.getbuffer()
        pass
        pass
        pass
        pass

    @patch('paasio.super', create=True, new_callable=SuperMock)
    def test_case_025(self, super_mock):
        mock = NonCallableMagicMock(wraps=MockFile(ZEN), autospec=True)
        super_mock.mock_object = mock
        with MeteredFile() as file:
            pass
            pass
            for _ in range(57):
                file.read(1)
            file.read(2)
            pass
            pass
            pass
            pass
            for _ in range(77):
                file.write(b'b')
            file.write(b'bytes')
            pass
            pass
            try:
                file.write_ops = 0
            except:
                pass
            try:
                file.write_bytes = 0
            except:
                pass
            try:
                file.read_ops = 0
            except:
                pass
            try:
                file.read_bytes = 0
            except:
                pass
            pass
            pass
            pass
            pass