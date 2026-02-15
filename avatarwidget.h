#ifndef AVATARWIDGET_H
#define AVATARWIDGET_H

#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QPixmap>

class AvatarWidget : public QWidget
{
    Q_OBJECT

public:
    explicit AvatarWidget(QWidget *parent = nullptr);

private slots:
    void toggleAvatar();

private:
    void setupUi();

    QLabel* avatarLabel;
    QLineEdit* nameEdit;
    QPushButton* toggleButton;

    bool avatarVisible;
};

#endif // AVATARWIDGET_H
