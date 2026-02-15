#include "avatarwidget.h"

AvatarWidget::AvatarWidget(QWidget *parent)
    : QWidget(parent), avatarVisible(true)
{
    setWindowTitle("Аватар");
    resize(300, 350);

    setupUi();
}

void AvatarWidget::setupUi()
{
    avatarLabel = new QLabel();

    QPixmap pixmap(":/avatar.png");
    avatarLabel->setPixmap(pixmap.scaled(300, 200, Qt::KeepAspectRatio));
    avatarLabel->setAlignment(Qt::AlignCenter);

    nameEdit = new QLineEdit();
    nameEdit->setPlaceholderText("Введите имя");

    toggleButton = new QPushButton("Скрыть аватара");

    QVBoxLayout* layout = new QVBoxLayout();
    layout->setContentsMargins(20, 20, 20, 20);
    layout->setSpacing(15);

    layout->addWidget(avatarLabel);
    layout->addWidget(nameEdit);
    layout->addWidget(toggleButton);

    setLayout(layout);

    connect(toggleButton, &QPushButton::clicked,
            this, &AvatarWidget::toggleAvatar);
}

void AvatarWidget::toggleAvatar()
{
    if (avatarVisible)
    {
        avatarLabel->hide();
        toggleButton->setText("Показать аватара");
        avatarVisible = false;
    }
    else
    {
        avatarLabel->show();
        toggleButton->setText("Скрыть аватара");
        avatarVisible = true;
    }
}
