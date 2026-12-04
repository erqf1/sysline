#pragma once
#include <QColor>
#include <QIcon>
#include <QPixmap>
#include <QString>

// Farben + Stylesheet wie in den anderen Line-Programmen (Akzentfarbe, Hell/Dunkel, Stile Standard/Minimal/Acryl)
struct Palette {
    QColor bg, panel, panel2, border, text, muted, accent, accentText, hover;
};
Palette makePalette(const QString& accent, bool dark);
QString styleSheet(const Palette& p);
void setMinimalLook(bool on);
bool minimalLook();
void setAcrylLook(bool on);
bool acrylLook();
const QList<QColor>& accentChoices();
// Stil wie das System (1.1): Windows 11 (Fluent) bzw. GNOME (libadwaita). Classic = das bisherige Aussehen (Standard,
// Minimal oder Acryl). "auto" ergibt Fluent unter Windows, Adwaita unter Linux, sonst Classic.
enum class Skin { Classic, Fluent, Adwaita };
Skin skinFor(const QString& look);
void setSkin(Skin s);
Skin skin();
// Qt-Stil und Palette zum Stil: windows11 (Qt >= 6.7, sonst windowsvista) bzw. Fusion mit Adwaita-Farben;
// Classic stellt den ursprünglichen Qt-Stil und die ursprüngliche Palette wieder her.
void applyAppStyle(const Palette& p);
QString originalStyleName();
// Name des gerade gesetzten Qt-Stils (style()->name() ist leer, solange ein Stylesheet aktiv ist)
QString currentStyleName();


QPixmap syslineLogo(int size);
QIcon syslineIcon();

enum class Ic { Gauge, Overlay, Keys, Macro, Profile, Gear, Trash, Edit, Record, Arrow };
QIcon icon(Ic id, const QColor& c);

class QAbstractScrollArea;
void enableSmoothScroll(QAbstractScrollArea* area);
void installNoWheelChange();
