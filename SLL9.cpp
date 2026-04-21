
        case '1':
            mhs.addNode();
            break;

        case '2':
            if (mhs.listEmpty())
            {
                cout << "\nList Kosong" << endl;
                break;
            }

            cout << "\nMasukkan NIM yang akan dihapus: ";
            cin >> nim;

            if (mhs.delNode(nim) == false)
            {
                cout << "\ndata tidak ditemukan" << endl;
            }
            else
            {
                cout << "\ndata dengan Nomor mahasiswa " << nim << " berhasil dihapus\n";
            }
            break;

        case '3':
            mhs.traverse();
            break;

        case '4':
        {
            if (mhs.listEmpty())
            {
                cout << "\nList Kosong\n";
                break;
            }

            Node *previous, *current;
            cout << "\nMasukkan No mahasiswa yang akan dicari: ";
            cin >> nim;

            if (mhs.search(nim, &previous, &current) == false)
            {
                cout << "\nData tidak ditemukan\n";
            }
            else
            {
                cout << "\nData ditemukan\n";
                cout << "No mahasiswa: " << current->noMhs << endl;
            }
            break;
        }

        case '5':
            break;

        default:
            cout << "\nPilihan salah\n";
        }
    } while (ch != '5');

    return 0;
}