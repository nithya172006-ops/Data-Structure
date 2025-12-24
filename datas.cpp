class Contact {
    String name;
    String phone;

    Contact(String name, String phone) {
        this.name = name;
        this.phone = phone;
    }
}

public class ContactListMergeSort {

    // Merge two sorted subarrays
    public static void merge(Contact[] arr, int left, int mid, int right) {
        int size1 = mid - left + 1;
        int size2 = right - mid;

        Contact[] leftArr = new Contact[size1];
        Contact[] rightArr = new Contact[size2];

        for (int i = 0; i < size1; i++)
            leftArr[i] = arr[left + i];

        for (int j = 0; j < size2; j++)
            rightArr[j] = arr[mid + 1 + j];

        int i = 0, j = 0, k = left;

        while (i < size1 && j < size2) {
            if (leftArr[i].name.compareToIgnoreCase(rightArr[j].name) <= 0) {
                arr[k++] = leftArr[i++];
            } else {
                arr[k++] = rightArr[j++];
            }
        }

        while (i < size1)
            arr[k++] = leftArr[i++];

        while (j < size2)
            arr[k++] = rightArr[j++];
    }

    // Recursive merge sort
    public static void mergeSort(Contact[] arr, int left, int right) {
        if (left < right) {
            int mid = (left + right) / 2;

            mergeSort(arr, left, mid);
            mergeSort(arr, mid + 1, right);
            merge(arr, left, mid, right);
        }
    }

    public static void main(String[] args) {

        // Predefined contacts (NO input)
        Contact[] contacts = {
            new Contact("Riya", "9876543210"),
            new Contact("Anu", "9123456789"),
            new Contact("Karthik", "9988776655"),
            new Contact("Bhavya", "9090909090")
        };

        mergeSort(contacts, 0, contacts.length - 1);

        System.out.println("===== SORTED CONTACT LIST =====");
        for (Contact c : contacts) {
            System.out.println(c.name + " - " + c.phone);
        }
    }
}