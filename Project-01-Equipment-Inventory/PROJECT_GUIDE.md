# PROJE 01 — Ekipman Envanter Sistemi (Equipment Inventory System)

**Proje Seviyesi:** 1 — Başlangıç  
**Rehberlik Seviyesi:** Tam Rehberlik  
**Uygulama Türü:** C++ Konsol Uygulaması  
**Proje Kategorisi:** Nesne Yönelimli Programlama (OOP)

---

## 1. Proje Tanıtımı

### Proje Senaryosu

Bir savunma sanayii şirketinin elektronik ve mekanik mühendislik departmanlarında kullanılan teknik ekipmanların takibi için bir yazılım geliştirdiğinizi düşünün.

Bu departmanlarda çeşitli teknik ekipmanlar bulunmaktadır:

- Elektronik test cihazları
- Osiloskoplar
- Multimetreler
- Güç kaynakları
- Ölçüm cihazları
- Teknik laboratuvar ekipmanları

Şirket, bu ekipmanların kayıt altına alınmasını, listelenmesini, aranmasını, güncellenmesini ve silinmesini sağlayacak basit bir konsol uygulamasına ihtiyaç duymaktadır.

**Göreviniz:** Bu uygulamayı C++ programlama dilini kullanarak geliştirmek.

### Projenin Amacı

Kullanıcıların konsol menüsü üzerinden ekipman kayıtlarını yönetebildiği temel bir Envanter Yönetim Sistemi geliştirmek.

Bu proje boyunca C++ programlama dilinin temel kavramları, gerçekçi bir mühendislik senaryosu üzerinden uygulanacaktır.

---

## 2. Öğrenme Hedefleri

Proje geliştirme sürecinde aşağıdaki C++ konularının kullanılması beklenmektedir.

| C++ Konusu | Kullanım Amacı |
|---|---|
| Class & Object | Ekipman nesneleri oluşturmak |
| Encapsulation | Nesne verilerini korumak |
| Constructor | Nesneleri başlangıç değerleriyle oluşturmak |
| Getter & Setter | Private verilere kontrollü erişim sağlamak |
| Functions | İşlemleri küçük ve yönetilebilir parçalara ayırmak |
| Vector | Birden fazla ekipman nesnesini saklamak |
| If / Else | Koşullu kontroller gerçekleştirmek |
| Loops | Menü ve listeleme işlemlerini yönetmek |
| Strings | Metinsel verileri saklamak |
| Switch-Case | Menü seçeneklerini yönetmek |

### Proje Kapsamı Dışındaki Konular

Bu proje temel C++ ve nesne yönelimli programlama konularına odaklanmaktadır.

Aşağıdaki konular bu projenin kapsamına dahil değildir:

- Map
- Inheritance
- Polymorphism
- Pointers

Henüz öğrenilmemiş ileri seviye konularla gereksiz karmaşıklık oluşturulmamalıdır.

---

## 3. Yazılım Mimarisi

Uygulamada iki temel sınıf bulunmalıdır:

1. `Equipment`
2. `Inventory`

### 3.1. Equipment Sınıfı

**Sorumluluğu:** Tek bir ekipmanı temsil etmek.

**Private Üyeler**

| Değişken | Veri Tipi | Açıklama |
|---|---|---|
| equipmentID | int | Ekipmana ait benzersiz kimlik numarası |
| equipmentName | string | Ekipmanın adı |
| category | string | Ekipmanın kategorisi |
| quantity | int | Ekipman miktarı |
| isAvailable | bool | Ekipmanın kullanılabilirlik durumu |

**Public Metotlar**

- Constructor
- Getter fonksiyonları
- Setter fonksiyonları
- `displayInfo()`

Equipment sınıfı, tek bir ekipmana ait bilgileri yönetmelidir.

### 3.2. Inventory Sınıfı

**Sorumluluğu:** Birden fazla ekipman nesnesini yönetmek.

**Private Üyeler**

- `vector<Equipment> equipmentList`

**Public Metotlar**

- `addEquipment()`
- `removeEquipment()`
- `findEquipment()`
- `displayAllEquipment()`
- `updateQuantity()`

Inventory sınıfı, ekipman koleksiyonunun yönetiminden sorumlu olmalıdır.

### 3.3. Sınıflar Arasındaki Sorumluluk Ayrımı

- Equipment tek bir ekipmanı temsil eder.
- Inventory birden fazla Equipment nesnesini yönetir.
- Ekipman koleksiyonu üzerinde gerçekleştirilen işlemler Inventory sınıfında bulunmalıdır.

Bu ayrımın amacı, farklı sınıflara farklı sorumluluklar vermeyi öğrenmektir.

---

## 4. Geliştirme Görevleri

Görevleri aşağıdaki sırayla tamamlayın.

### TASK 01 — Equipment Sınıfı

**Amaç:** Tek bir ekipmanı temsil eden sınıfı oluşturmak.

**Gereksinimler:**

1. `Equipment` isimli bir sınıf oluşturun.
2. Bölüm 3.1'de belirtilen beş private üyeyi tanımlayın.
3. Constructor oluşturun.
4. Gerekli getter fonksiyonlarını yazın.
5. Gerekli setter fonksiyonlarını yazın.
6. `displayInfo()` fonksiyonunu oluşturun.

**Beklenen Sonuç:**

Bir Equipment nesnesi oluşturabilmeli, başlangıç değerlerini atayabilmeli ve ekipman bilgilerini ekrana yazdırabilmelisiniz.

### TASK 02 — Inventory Sınıfı

**Amaç:** Birden fazla ekipman nesnesini yönetebilecek sınıfı oluşturmak.

**Gereksinimler:**

1. `Inventory` isimli ikinci bir sınıf oluşturun.
2. Sınıf içerisinde `vector<Equipment>` tanımlayın.
3. `addEquipment()` fonksiyonunu oluşturun.
4. Yeni Equipment nesnelerini vector içerisine ekleyin.
5. Aynı equipment ID değerine sahip ikinci bir kaydın eklenmesini engelleyin.
6. `displayAllEquipment()` fonksiyonunu oluşturun.
7. Kayıtlı bütün ekipmanları listeleyin.
8. Envanter boş olduğunda kullanıcıya uygun bir bilgilendirme mesajı gösterin.

**Beklenen Sonuç:**

Birden fazla Equipment nesnesini tek bir Inventory nesnesi üzerinden yönetebilmelisiniz. Her ekipmanın benzersiz bir ID değeri olmalıdır.

### TASK 03 — Ekipman Arama

**Amaç:** Ekipmanları kimlik numaraları üzerinden aramak.

**Gereksinimler:**

1. `findEquipment()` fonksiyonunu oluşturun.
2. Fonksiyon parametresi olarak bir equipment ID alın.
3. Vector içerisinde ilgili ID'yi arayın.
4. Ekipman bulunursa bilgilerini görüntüleyin.
5. Bulunamazsa uygun bir bilgilendirme mesajı gösterin.

**Beklenen Sonuç:**

Kullanıcılar ekipmanları ID üzerinden arayabilmelidir.

### TASK 04 — Ekipman Silme

**Amaç:** Envanterde bulunan bir ekipman kaydını silmek.

**Gereksinimler:**

1. `removeEquipment()` fonksiyonunu oluşturun.
2. Silinecek ekipmanın ID değerini parametre olarak alın.
3. İlgili ekipmanı bulun.
4. Ekipman mevcutsa koleksiyondan kaldırın.
5. Ekipman bulunamazsa kullanıcıyı bilgilendirin.

**Beklenen Sonuç:**

Kullanıcılar envanterdeki ekipman kayıtlarını silebilmelidir.

### TASK 05 — Miktar Yönetimi

**Amaç:** Mevcut bir ekipmanın miktarını güncellemek.

**Gereksinimler:**

1. `updateQuantity()` fonksiyonunu oluşturun.
2. Ekipman ID'sini ve yeni miktarı parametre olarak alın.
3. İlgili ekipmanı bulun.
4. Ekipman miktarını güncelleyin.
5. Negatif miktar girilmesini engelleyin.
6. Ekipman bulunamazsa kullanıcıyı bilgilendirin.

**Beklenen Sonuç:**

Kullanıcılar ekipman miktarlarını güvenli şekilde güncelleyebilmelidir.

### TASK 06 — Ana Menü

**Amaç:** Kullanıcının bütün envanter işlemlerine erişebileceği bir menü oluşturmak.

Konsol uygulaması aşağıdaki menüye benzer bir yapı sunmalıdır:

```text
==================================
      EKİPMAN ENVANTER SİSTEMİ
==================================

1. Ekipman Ekle
2. Tüm Ekipmanları Listele
3. Ekipman Ara
4. Ekipman Sil
5. Miktar Güncelle
0. Çıkış

Bir seçenek seçin:
```

**Gereksinimler:**

- Menü yönetiminde `switch-case` kullanın.
- Menü sürekli görüntülenmelidir.
- Kullanıcı `0` seçtiğinde program sonlanmalıdır.
- Geçersiz menü seçimlerinde uyarı gösterilmelidir.
- Önceden geliştirilen bütün fonksiyonlar menü üzerinden çalıştırılmalıdır.
- Programdan çıkış seçeneği dışında menü işlemleri tamamlandığında kullanıcı yeniden ana menüye dönebilmelidir.

**Beklenen Sonuç:**

Kullanıcı bütün envanter işlemlerini konsol menüsü üzerinden gerçekleştirebilmelidir.

---

## 5. Geliştirme Yol Haritası

Projeyi aşağıdaki sırayla geliştirin.

```text
             PROJE BAŞLANGICI
                    |
                    v
          TASK 01 — Equipment Sınıfı
                    |
                    v
          TASK 02 — Inventory Sınıfı
                    |
                    v
          TASK 03 — Ekipman Arama
                    |
                    v
          TASK 04 — Ekipman Silme
                    |
                    v
          TASK 05 — Miktar Yönetimi
                    |
                    v
          TASK 06 — Ana Menü
                    |
                    v
              TEST VE DOĞRULAMA
                    |
                    v
                BONUS GÖREV
                    |
                    v
              PROJE TAMAMLANDI
```

Her görevi tamamladıktan sonra test edin. Beklenen davranışı doğrulamadan sonraki göreve geçmeyin.

---

## 6. Teknik Kısıtlamalar

Geliştirme sürecinde aşağıdaki kurallara uyulmalıdır.

| Kural | Gereklilik |
|---|---|
| Class kullanımı | Zorunlu |
| Encapsulation | Zorunlu |
| Vector kullanımı | Zorunlu |
| Fonksiyonlara bölme | Zorunlu |
| Global değişken kullanımı | Kaçınılmalı |
| Bütün işlemleri main() içerisinde yazmak | İzin verilmiyor |
| Hazır kodu doğrudan kopyalamak | Öğrenme yöntemi olarak önerilmiyor |
| Henüz öğrenilmemiş ileri seviye konular | Proje kapsamı dışında |

### Ek Açıklamalar

- Bu projede dosya işlemleri zorunlu değildir.
- Program kapatıldığında ekipman kayıtlarının kaybolması kabul edilebilir.
- Kalıcı veri saklama konusu sonraki projelerde ele alınacaktır.
- Kod, sınıfların sorumluluklarına uygun şekilde dosyalara ayrılmalıdır.

---

## 7. Test Senaryoları

Uygulamanın tamamlandığını doğrulamak için aşağıdaki senaryoları test edin.

| Test Senaryosu | Beklenen Davranış |
|---|---|
| Yeni ekipman ekleme | Kayıt başarılı olmalı |
| Birden fazla ekipman ekleme | Bütün kayıtlar oluşturulmalı |
| Aynı ID ile ikinci kayıt oluşturma | Yinelenen kayıt engellenmeli |
| Tüm ekipmanları listeleme | Bütün kayıtlar görüntülenmeli |
| Boş envanteri listeleme | Uygun bilgilendirme mesajı gösterilmeli |
| Mevcut ID ile arama | İlgili ekipman bulunmalı |
| Olmayan ID ile arama | Bulunamadı mesajı gösterilmeli |
| Ekipman silme | Kayıt envanterden kaldırılmalı |
| Silinmiş ID ile arama | Ekipman bulunamadı mesajı gösterilmeli |
| Miktar güncelleme | Yeni miktar kaydedilmeli |
| Negatif miktar girme | Giriş reddedilmeli |
| Geçersiz menü seçimi | Uyarı gösterilmeli |
| Programdan çıkış | Program düzgün şekilde sonlanmalı |

---

## 8. Değerlendirme Kriterleri

Tamamlanan uygulamayı aşağıdaki puanlama sistemiyle değerlendirin.

| Değerlendirme Kriteri | Puan |
|---|---:|
| Sınıf Tasarımı | 15 |
| Encapsulation | 10 |
| Fonksiyon Tasarımı | 15 |
| Vector Kullanımı | 15 |
| CRUD İşlemleri | 20 |
| Menü Sistemi | 10 |
| Hata Kontrolleri | 10 |
| Kod Okunabilirliği | 5 |
| **TOPLAM** | **100** |

---

## 9. Bonus Görev — Ekipman Kullanılabilirlik Yönetimi

Ana projeyi tamamladıktan sonra aşağıdaki ek özelliği geliştirin.

**Amaç:** Kullanıcıların ekipmanların kullanılabilirlik durumunu değiştirebilmesini sağlamak.

Örnek durumlar:

- Available (Kullanılabilir)
- Unavailable (Kullanılamaz)

**Gereksinimler:**

1. Kullanıcının bir ekipman seçebilmesini sağlayın.
2. Seçilen ekipmanın kullanılabilirlik durumunu değiştirmesini sağlayın.
3. Güncellenen durumu ekipman listeleme ekranında gösterin.

Bu görev zorunlu değildir. Ancak tamamlanması, nesne durumlarının yönetimi konusunda ek pratik sağlayacaktır.

---

## 10. Proje Tamamlama Kontrol Listesi

Projeyi tamamlandı olarak işaretlemeden önce aşağıdaki maddeleri kontrol edin.

- [ ] Equipment sınıfı oluşturuldu.
- [ ] Constructor yazıldı.
- [ ] Getter ve setter fonksiyonları oluşturuldu.
- [ ] Inventory sınıfı oluşturuldu.
- [ ] Ekipman ekleme işlemi tamamlandı.
- [ ] Yinelenen ID kontrolü eklendi.
- [ ] Ekipman listeleme işlemi tamamlandı.
- [ ] Ekipman arama işlemi tamamlandı.
- [ ] Ekipman silme işlemi tamamlandı.
- [ ] Miktar güncelleme işlemi tamamlandı.
- [ ] Negatif miktar kontrolü eklendi.
- [ ] Ana menü oluşturuldu.
- [ ] Geçersiz giriş kontrolleri test edildi.
- [ ] Bütün test senaryoları uygulandı.
- [ ] Kod okunabilirliği ve dosya düzeni kontrol edildi.
- [ ] Bonus görev denendi.

---

## Projenin Nihai Amacı

Bu projenin amacı yalnızca çalışan bir program ortaya çıkarmak değildir.

Projeyi tamamladığınızda aşağıdaki konularda pratik deneyim kazanmış olmanız beklenmektedir:

- Bir problem senaryosunu yazılım gereksinimlerine dönüştürmek.
- Sorumlulukları belirlenmiş sınıflar tasarlamak.
- Fonksiyonları ve verileri düzenlemek.
- Temel C++ kavramlarını birlikte uygulamak.
- Farklı uygulama davranışlarını test etmek.
- Karşılaşılan problemleri bağımsız şekilde çözebilmek.

**Öneri:** Her görevi tamamlamadan önce kendi çözümünüzü geliştirmeye çalışın.

Bir sorunla karşılaştığınızda önce programın ne yapması gerektiğini belirleyin, problemi küçük parçalara ayırın ve ardından hangi C++ kavramlarının çözümünüzde kullanılabileceğini düşünün.

Referans uygulama, kendi çözümünüzü denedikten sonra farklı yaklaşımları incelemek ve kodunuzu karşılaştırmak amacıyla kullanılabilir.

**İyi çalışmalar!**