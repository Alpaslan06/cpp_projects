# PROJECT GUIDE
# Proje 02 — Teknik Bakım ve Arıza Takip Sistemi

## 1. Proje Hakkında

### 1.1 Genel Bakış

Teknik Bakım ve Arıza Takip Sistemi, C++ programlama dili kullanılarak geliştirilmiş konsol tabanlı bir yönetim uygulamasıdır.

Uygulama; ekipman kayıtlarının yönetilmesini, teknik arızaların bildirilmesini, arıza durumlarının takip edilmesini ve bakım notlarının saklanmasını sağlar.

Proje, Nesne Yönelimli Programlama (OOP), Standart Şablon Kütüphanesi (STL), hata yönetimi ve dosya işlemleri gibi C++ konularının bir arada kullanılmasını amaçlamaktadır.

### 1.2 Projenin Amaçları

- Nesne yönelimli programlama prensiplerini uygulamak.
- Sınıflar arasında görev ve sorumluluk ayrımı oluşturmak.
- Ekipman ve arıza kayıtlarını uygun veri yapılarıyla yönetmek.
- STL konteynerlerini uygulamalı olarak kullanmak.
- Exception Handling mekanizmasını uygulamak.
- Dosya işlemleri aracılığıyla verilerin kalıcı olarak saklanmasını sağlamak.
- Modüler ve geliştirilebilir bir yazılım yapısı oluşturmak.

---

## 2. Sistem Gereksinimleri

| Gereksinim | Açıklama |
|---|---|
| Programlama Dili | C++ |
| Derleyici | GCC, MinGW veya MSVC |
| C++ Standardı | C++11 veya üzeri |
| İşletim Sistemi | Windows veya Linux |
| Geliştirme Ortamı | Visual Studio, Visual Studio Code veya benzeri |

Uygulamanın çalışması için harici bir kütüphane gerekmemektedir.

---

## 3. Proje Mimarisi

Uygulama, sorumlulukları birbirinden ayrılmış sınıflar ve dosyalar üzerinden tasarlanmıştır.

### 3.1 Klasör ve Dosya Yapısı

```text
Project-02-TechnicalMaintenanceSystem/
│
├── Equipment.h
├── Equipment.cpp
│
├── FaultRecord.h
│
├── MaintenanceSystem.h
├── MaintenanceSystem.cpp
│
├── main.cpp
│
├── PROJECT_GUIDE.md
└── README.md
```

`maintenance_data.txt` dosyası uygulamanın çalışma sırasında oluşturduğu veri dosyasıdır. Kaynak kod deposuna dahil edilmez.

### 3.2 Temel Bileşenler

#### FaultRecord

Bir ekipmana ait teknik arıza kaydını temsil eder.

İçerdiği bilgiler:

- Arıza ID
- Arıza açıklaması
- Arıza önceliği
- Arıza durumu
- Bakım notu

#### Equipment

Sisteme kayıtlı bir ekipmanı temsil eder.

Temel sorumlulukları:

- Ekipman bilgilerini saklamak.
- Ekipmana ait arıza kayıtlarını yönetmek.
- Yeni arıza kaydı eklemek.
- Arıza durumlarını güncellemek.
- Bakım notlarını yönetmek.
- Ekipman ve arıza bilgilerini görüntülemek.

#### MaintenanceSystem

Uygulamanın merkezi yönetim bileşenidir.

Temel sorumlulukları:

- Ekipman kaydı oluşturmak.
- Ekipman aramak ve silmek.
- Kayıtlı ekipmanları listelemek.
- Arıza bildirimi oluşturmak.
- Arıza durumlarını güncellemek.
- Verileri dosyaya kaydetmek.
- Dosyadan kayıtlı verileri yüklemek.

#### Main

Kullanıcı ile uygulama arasındaki etkileşimi sağlayan ana giriş noktasıdır.

Konsol menüsü üzerinden kullanıcı girdilerini alır ve ilgili `MaintenanceSystem` fonksiyonlarını çağırır.

---

## 4. Kullanılan Veri Yapıları ve Enum Tanımlamaları

### 4.1 STL Konteynerleri

**std::map**

`MaintenanceSystem` sınıfında ekipman kayıtlarını ekipman ID değerlerine göre saklamak için kullanılır.

**std::vector**

`Equipment` sınıfında bir ekipmana ait birden fazla arıza kaydını saklamak için kullanılır.

### 4.2 Arıza Öncelikleri (FaultPriority)

Arıza öncelikleri `enum class` kullanılarak tanımlanmıştır.

| Değer | Enum | Açıklama |
|---|---|---|
| 0 | Low | Düşük öncelik |
| 1 | Medium | Orta öncelik |
| 2 | High | Yüksek öncelik |
| 3 | Critical | Kritik öncelik |

### 4.3 Arıza Durumları (FaultStatus)

Arıza durumları `enum class` kullanılarak tanımlanmıştır.

| Değer | Enum | Açıklama |
|---|---|---|
| 0 | Open | Arıza bildirildi |
| 1 | InProgress | Bakım işlemi devam ediyor |
| 2 | Resolved | Arıza giderildi |

---

## 5. Uygulamanın Kullanımı

Uygulama başlatıldığında kullanıcıya ana menü sunulur.

### 5.1 Ekipman Yönetimi

**Ekipman Ekleme**

Ekipman ID, adı ve kategorisi kullanılarak yeni ekipman kaydı oluşturulur.

**Ekipmanları Listeleme**

Sistemde kayıtlı bütün ekipmanlar görüntülenir.

**Ekipman Arama**

Ekipman ID bilgisi kullanılarak ilgili ekipmanın kayıtlarına erişilir.

**Ekipman Silme**

Belirtilen ID değerine sahip ekipman sistemden kaldırılır.

### 5.2 Arıza Yönetimi

**Arıza Bildirimi**

Mevcut bir ekipmana yeni arıza kaydı eklenir.

Kullanıcıdan arıza ID, açıklama, öncelik, durum ve bakım notu bilgileri alınır.

**Arıza Durumunu Güncelleme**

Mevcut bir arıza kaydının durumu değiştirilir.

**Bakım Notu Ekleme**

Mevcut arıza kaydına yeni bakım notu eklenir.

### 5.3 Dosya İşlemleri

**Verileri Kaydetme**

Sistemde bulunan ekipman ve arıza kayıtları `maintenance_data.txt` dosyasına yazılır.

**Verileri Yükleme**

Daha önce dosyaya kaydedilmiş veriler okunarak ekipman ve arıza nesneleri yeniden oluşturulur.

---

## 6. Derleme ve Çalıştırma

### 6.1 Derleme

GCC veya MinGW kullanılarak aşağıdaki komutla uygulama derlenebilir:

```bash
g++ -std=c++11 main.cpp Equipment.cpp MaintenanceSystem.cpp -o maintenance_system
```

### 6.2 Çalıştırma

Linux:

```bash
./maintenance_system
```

Windows:

```bash
maintenance_system.exe
```

Uygulama, C++ desteği bulunan bir IDE üzerinden de derlenip çalıştırılabilir.

---

## 7. Veri Kalıcılığı (Data Persistence)

Uygulamada verilerin saklanması için standart C++ dosya akışları kullanılmıştır.

- `std::ofstream`: Verileri dosyaya yazmak için kullanılır.
- `std::ifstream`: Dosyadaki verileri okumak için kullanılır.

Ekipman bilgileri ve bunlara ait arıza kayıtları metin tabanlı bir dosya formatında saklanır.

Dosya formatında, kayıt yapısını tanımlamak amacıyla bir sürüm belirteci kullanılır.

Veri dosyası uygulama çalışırken oluşturulur ve kaynak kod deposundan ayrı tutulur.

---

## 8. Hata Yönetimi (Exception Handling)

Uygulamada belirli çalışma zamanı hatalarının yönetilmesi için C++ exception mekanizması kullanılmıştır.

Ele alınan hata durumlarına örnekler:

- Aynı ID değerine sahip ekipmanın tekrar eklenmeye çalışılması.
- Sistemde bulunmayan bir ekipmanın aranması.
- Mevcut olmayan bir arıza kaydına erişilmeye çalışılması.

Kullanılan temel mekanizmalar:

- `throw`
- `try`
- `catch`
- `std::runtime_error`

---

## 9. Geliştirme ve Katkı İlkeleri

Projeyi geliştirmek veya mevcut yapıya yeni özellikler eklemek isteyen geliştiricilerin aşağıdaki ilkelere uyması önerilir:

1. Sınıfların sorumlulukları birbirinden ayrılmalıdır.
2. Sınıf bildirimleri header dosyalarında tutulmalıdır.
3. Sınıf fonksiyonlarının gerçekleştirimleri ilgili `.cpp` dosyalarında bulunmalıdır.
4. Gereksiz sınıf bağımlılıklarından kaçınılmalıdır.
5. Veri yönetimi için uygun STL konteynerleri tercih edilmelidir.
6. Gerekli durumlarda hata yönetimi uygulanmalıdır.
7. Dosya formatını etkileyen değişikliklerde sürüm uyumluluğu dikkate alınmalıdır.
8. Uygulama tarafından oluşturulan çalışma zamanı verileri kaynak kodlardan ayrı tutulmalıdır.
9. Yapılan değişiklikler uygulama üzerinde test edilmelidir.

---

## 10. Mevcut Kapsam ve Sınırlamalar

Bu proje, temel ekipman yönetimi ve teknik arıza takibi işlevlerine sahip konsol tabanlı bir uygulamadır.

Mevcut sürümde aşağıdaki özellikler bulunmamaktadır:

- Veritabanı entegrasyonu.
- Grafiksel kullanıcı arayüzü (GUI).
- Ağ üzerinden veri senkronizasyonu.
- Çok kullanıcılı kimlik doğrulama ve yetkilendirme.
- Otomatik bakım planlama.
- Gelişmiş raporlama ve analiz.

Bu özellikler gelecekteki geliştirme aşamalarında değerlendirilebilir.

---

## 11. Sonuç

Teknik Bakım ve Arıza Takip Sistemi, C++ programlama dilinin temel ve orta seviye konularının bir arada kullanıldığı modüler bir uygulamadır.

Proje; nesne yönelimli tasarım, veri yönetimi, hata kontrolü ve dosya işlemleri konularında uygulamalı bir çalışma sunmaktadır.

Aynı zamanda daha gelişmiş bakım ve ekipman yönetim sistemleri geliştirmek için temel oluşturabilecek bir yazılım mimarisine sahiptir.

**Proje 02 — Tamamlandı.**