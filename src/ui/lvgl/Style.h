#pragma once

#include <lvgl.h>

// Shared immutable property tables. Apply color first, then layout; states use
// their LVGL selectors. Never mutate/reset these styles.
// Theme.cpp defines the common color styles and tone arrays for every display.
// Style-800x480.cpp and Style-480x320.cpp define display-specific geometry and
// typography. The build selects one profile; themes and widget roles are shared.
// LVGL 8 does not deduplicate added styles: remove a style before reapplying it
// to a retained widget. Tone arrays let state updates replace a whole color role.

namespace Style {

enum Tone {
    BG,
    BG_ELEVATED,
    BG_SURFACE,
    BG_HOVER,
    TEXT_PRIMARY,
    TEXT_SECONDARY,
    TEXT_MUTED,
    PRIMARY,
    PRIMARY_MUTED,
    PRIMARY_SUBTLE,
    ACCENT,
    SUCCESS,
    WARNING_CLR,
    ERROR_CLR,
    ERROR_SUBTLE,
    BORDER,
    BORDER_ACTIVE,
    DIVIDER,
    MSG_OUT_BG,
    MSG_IN_BG,
    STATUS_BG,
    STATUS_FLASH,
    TAB_BG,
    TAB_ACTIVE_BG,
    TAB_ACTIVE,
    TAB_INACTIVE,
    BADGE_BG,
    TOAST_BG,
    WHITE,
    ToneCount
};

extern lv_style_t *theme;
extern lv_style_t *textPrimary;
extern lv_style_t *textSecondary;
extern lv_style_t *textAccent;
extern lv_style_t *buttonColor;
extern lv_style_t *buttonPressedColor;
extern lv_style_t *buttonFocusedColor;
extern lv_style_t *barColor;
extern lv_style_t *barIndicatorColor;
extern lv_style_t *textareaFocusedColor;
extern lv_style_t *listColor;
extern lv_style_t *listItemColor;
extern lv_style_t *listItemFocusedColor;
extern lv_style_t *modalColor;
extern lv_style_t *scrollbarColor;
extern lv_style_t *rollerColor;
extern lv_style_t *statusBarColor;
extern lv_style_t *statusToastColor;
extern lv_style_t *screen;
extern lv_style_t *fontTitle;
extern lv_style_t *fontBody;
extern lv_style_t *button;
extern lv_style_t *buttonPressed;
extern lv_style_t *buttonFocused;
extern lv_style_t *bar;
extern lv_style_t *textarea;
extern lv_style_t *list;
extern lv_style_t *listItem;
extern lv_style_t *listItemFocused;
extern lv_style_t *modal;
extern lv_style_t *scrollbar;
extern lv_style_t *roller;
extern lv_style_t *statusBar;
extern lv_style_t *statusToast;
extern lv_style_t *bgElevated;
extern lv_style_t *bgPressed;
extern lv_style_t *borderBorder;
extern lv_style_t *borderAccent;
extern lv_style_t *centered;
extern lv_style_t *keyboardOverlay;
extern lv_style_t *titleInset;
extern lv_style_t *keyboardEditor;
extern lv_style_t *textCursor;
extern lv_style_t *keyboardHint;
extern lv_style_t *keyboardRows;
extern lv_style_t *choiceList;
extern lv_style_t *choiceListItem;
extern lv_style_t *outlinePrimary;
extern lv_style_t *pointerCursor;
extern lv_style_t *fontCaption;
extern lv_style_t *bgBatteryTrack;
extern lv_style_t *bgWhite;
extern lv_style_t *fontSymbol;
extern lv_style_t *textBackground;
extern lv_style_t *lineWarning;
extern lv_style_t *statusBarPosition;
extern lv_style_t *clockPosition;
extern lv_style_t *transportPosition;
extern lv_style_t *batteryTextPosition;
extern lv_style_t *batteryGaugePosition;
extern lv_style_t *opaque;
extern lv_style_t *wifiPosition;
extern lv_style_t *disabledSlash;
extern lv_style_t *toastCaption;
extern lv_style_t *avatarFrame;
extern lv_style_t *fullscreen;
extern lv_style_t *modalPadding;
extern lv_style_t *voiceTitle;
extern lv_style_t *voicePeer;
extern lv_style_t *voiceStatus;
extern lv_style_t *voiceDetail;
extern lv_style_t *voiceHint;
extern lv_style_t *voiceBack;
extern lv_style_t *volumeDecrease;
extern lv_style_t *volumeIncrease;
extern lv_style_t *voiceDetailWidth;
extern lv_style_t *bgTab;
extern lv_style_t *fontTab;
extern lv_style_t *textActiveTabText;
extern lv_style_t *bgActiveTab;
extern lv_style_t *tabViewport;
extern lv_style_t *seamlessContent;
extern lv_style_t *flatContent;
extern lv_style_t *opaqueContent;
extern lv_style_t *tabStrip;
extern lv_style_t *tabItem;
extern lv_style_t *textMuted;
extern lv_style_t *noticeDialog;
extern lv_style_t *noticeColumn;
extern lv_style_t *fullWidth;
extern lv_style_t *centeredText;
extern lv_style_t *fontHeading;
extern lv_style_t *bootTitle;
extern lv_style_t *bootProgress;
extern lv_style_t *errorHeading;
extern lv_style_t *errorDescription;
extern lv_style_t *footerHint;
extern lv_style_t *bgSelection;
extern lv_style_t *noPadding;
extern lv_style_t *emptyContact;
extern lv_style_t *contactHead;
extern lv_style_t *contactShoulders;
extern lv_style_t *emptyCaption;
extern lv_style_t *fillParent;
extern lv_style_t *column;
extern lv_style_t *actionListRow;
extern lv_style_t *actionRowBorder;
extern lv_style_t *leadingCaption;
extern lv_style_t *trailingHint;
extern lv_style_t *contactRow;
extern lv_style_t *listRowBorder;
extern lv_style_t *contactName;
extern lv_style_t *contactAge;
extern lv_style_t *contactAddress;
extern lv_style_t *helpDialog;
extern lv_style_t *helpColumn;
extern lv_style_t *helpHeader;
extern lv_style_t *helpTitle;
extern lv_style_t *helpBrand;
extern lv_style_t *helpRow;
extern lv_style_t *helpKey;
extern lv_style_t *helpAction;
extern lv_style_t *helpFooter;
extern lv_style_t *bgDivider;
extern lv_style_t *setupTitle;
extern lv_style_t *setupDivider;
extern lv_style_t *setupPrompt;
extern lv_style_t *singleLineInput;
extern lv_style_t *setupAccept;
extern lv_style_t *flatAction;
extern lv_style_t *buttonCaption;
extern lv_style_t *versionFooter;
extern lv_style_t *textWarning;
extern lv_style_t *setupEyebrow;
extern lv_style_t *storageTitle;
extern lv_style_t *storageDescription;
extern lv_style_t *storagePrompt;
extern lv_style_t *choiceLeft;
extern lv_style_t *choiceRight;
extern lv_style_t *confirmationHint;
extern lv_style_t *inputHint;
extern lv_style_t *operationStatus;
extern lv_style_t *versionText;
extern lv_style_t *textSuccess;
extern lv_style_t *textError;
extern lv_style_t *absoluteContent;
extern lv_style_t *identityCard;
extern lv_style_t *identityAccent;
extern lv_style_t *identityHeading;
extern lv_style_t *connectivityCaption;
extern lv_style_t *identityName;
extern lv_style_t *identityDestination;
extern lv_style_t *identityHash;
extern lv_style_t *transportTileLeft;
extern lv_style_t *tileCaption;
extern lv_style_t *tileState;
extern lv_style_t *transportTileMiddle;
extern lv_style_t *transportTileRight;
extern lv_style_t *statusTileLeft;
extern lv_style_t *tileValue;
extern lv_style_t *statusTileMiddle;
extern lv_style_t *statusTileRight;
extern lv_style_t *summaryCaption;
extern lv_style_t *announceAge;
extern lv_style_t *tileStatePosition;
extern lv_style_t *summaryFooter;
extern lv_style_t *footerSummary;
extern lv_style_t *footerAge;
extern lv_style_t *announceAction;
extern lv_style_t *linePrimary;
extern lv_style_t *absoluteLayout;
extern lv_style_t *familyCaption;
extern lv_style_t *emptyDescription;
extern lv_style_t *emptyState;
extern lv_style_t *conversationIcon;
extern lv_style_t *conversationIconTail;
extern lv_style_t *conversationIconDot;
extern lv_style_t *emptyTitle;
extern lv_style_t *emptyHint;
extern lv_style_t *recoveryAction;
extern lv_style_t *conversationRow;
extern lv_style_t *conversationAccent;
extern lv_style_t *conversationName;
extern lv_style_t *conversationTime;
extern lv_style_t *conversationPreview;
extern lv_style_t *truncatedPreview;
extern lv_style_t *previewContinuation;
extern lv_style_t *conversationStatus;
extern lv_style_t *compactModalPadding;
extern lv_style_t *actionMenuTitle;
extern lv_style_t *menuRow;
extern lv_style_t *bgHover;
extern lv_style_t *regionEyebrow;
extern lv_style_t *regionDescription;
extern lv_style_t *selectionCard;
extern lv_style_t *regionRoller;
extern lv_style_t *textCentered;
extern lv_style_t *selectedTextCentered;
extern lv_style_t *stepPrevious;
extern lv_style_t *stepAccept;
extern lv_style_t *stepNext;
extern lv_style_t *bgOutgoing;
extern lv_style_t *bgIncoming;
extern lv_style_t *conversationColumn;
extern lv_style_t *conversationHeader;
extern lv_style_t *backCaption;
extern lv_style_t *conversationHeading;
extern lv_style_t *conversationSubtitle;
extern lv_style_t *messageHistory;
extern lv_style_t *historyNotice;
extern lv_style_t *composerRow;
extern lv_style_t *messageInput;
extern lv_style_t *compactInput;
extern lv_style_t *sendAction;
extern lv_style_t *recordAction;
extern lv_style_t *messageInputWithAudio;
extern lv_style_t *headingWithAudio;
extern lv_style_t *audioHeaderAction;
extern lv_style_t *pendingAudioRow;
extern lv_style_t *pendingAudioBubble;
extern lv_style_t *centeredCaption;
extern lv_style_t *messageRow;
extern lv_style_t *bubbleContent;
extern lv_style_t *incomingPosition;
extern lv_style_t *outgoingPosition;
extern lv_style_t *messageMetadata;
extern lv_style_t *leftCentered;
extern lv_style_t *rightCentered;
extern lv_style_t *textRight;
extern lv_style_t *actionMenuPadding;
extern lv_style_t *topCentered;
extern lv_style_t *actionMenuHint;
extern lv_style_t *actionSurface;
extern lv_style_t *borderWarning;
extern lv_style_t *bgSurface;
extern lv_style_t *settingsList;
extern lv_style_t *sectionTitleRow;
extern lv_style_t *rowHeading;
extern lv_style_t *rowIndicator;
extern lv_style_t *categoryRow;
extern lv_style_t *categoryName;
extern lv_style_t *categorySummary;
extern lv_style_t *categoryHeading;
extern lv_style_t *noticeRow;
extern lv_style_t *noticeCaption;
extern lv_style_t *confirmationRow;
extern lv_style_t *confirmationTitle;
extern lv_style_t *confirmationDetail;
extern lv_style_t *regularRowHeight;
extern lv_style_t *settingNameWidth;
extern lv_style_t *settingHint;
extern lv_style_t *settingFootnote;
extern lv_style_t *scanHeader;
extern lv_style_t *scanTitle;
extern lv_style_t *signalCaption;
extern lv_style_t *retryRow;
extern lv_style_t *editingValue;
extern lv_style_t *serviceHeading;
extern lv_style_t *serviceDetail;
extern lv_style_t *screenOverlay;
extern lv_style_t *plainPanel;
extern lv_style_t *codeHeading;
extern lv_style_t *codePaper;
extern lv_style_t *codeFormat;
extern lv_style_t *codeAddress;
extern lv_style_t *codeToggle;
extern lv_style_t *codeClose;
extern lv_style_t *peerIndicator;
extern lv_style_t *discoveryTitle;
extern lv_style_t *discoveryHint;
extern lv_style_t *peerList;
extern lv_style_t *scrollExtent;
extern lv_style_t *listCaption;
extern lv_style_t *peerRow;
extern lv_style_t *peerName;
extern lv_style_t *peerAge;
extern lv_style_t *peerAddress;
extern lv_style_t *peerDialog;
extern lv_style_t *peerDialogTitle;
extern lv_style_t *peerDialogMeta;
extern lv_style_t *peerDialogReach;
extern lv_style_t *dialogAction;
extern lv_style_t *nicknamePanel;
extern lv_style_t *origin;
extern lv_style_t *nicknameValue;
extern lv_style_t *nicknameHint;
extern lv_style_t *nicknameCancel;
extern lv_style_t *browserColumn;
extern lv_style_t *browserTitle;
extern lv_style_t *browserInput;
extern lv_style_t *browserAction;
extern lv_style_t *fieldPadding;
extern lv_style_t *browserCaption;
extern lv_style_t *loadingCaption;
extern lv_style_t *resultCaption;
extern lv_style_t *bodyLine;
extern lv_style_t *divider;
extern lv_style_t *fullScreenPosition;
extern lv_style_t *contentViewport;
extern lv_style_t *textBgElevated;
extern lv_style_t *textBgSurface;
extern lv_style_t *textBgHover;
extern lv_style_t *textPrimaryMuted;
extern lv_style_t *textPrimarySubtle;
extern lv_style_t *textErrorSubtle;
extern lv_style_t *textBorder;
extern lv_style_t *textDivider;
extern lv_style_t *textMsgOutBg;
extern lv_style_t *textMsgInBg;
extern lv_style_t *textStatusBg;
extern lv_style_t *textStatusFlash;
extern lv_style_t *textTabBg;
extern lv_style_t *textTabActiveBg;
extern lv_style_t *textWhite;
extern lv_style_t *bgTextPrimary;
extern lv_style_t *bgTextSecondary;
extern lv_style_t *bgAccent;
extern lv_style_t *bgSuccess;
extern lv_style_t *bgWarningClr;
extern lv_style_t *bgErrorClr;
extern lv_style_t *bgErrorSubtle;
extern lv_style_t *bgStatusBg;
extern lv_style_t *bgStatusFlash;
extern lv_style_t *borderBg;
extern lv_style_t *borderBgElevated;
extern lv_style_t *borderBgSurface;
extern lv_style_t *borderBgHover;
extern lv_style_t *borderTextPrimary;
extern lv_style_t *borderTextSecondary;
extern lv_style_t *borderTextMuted;
extern lv_style_t *borderPrimaryMuted;
extern lv_style_t *borderPrimarySubtle;
extern lv_style_t *borderSuccess;
extern lv_style_t *borderErrorClr;
extern lv_style_t *borderErrorSubtle;
extern lv_style_t *borderDivider;
extern lv_style_t *borderMsgOutBg;
extern lv_style_t *borderMsgInBg;
extern lv_style_t *borderStatusBg;
extern lv_style_t *borderStatusFlash;
extern lv_style_t *borderTabBg;
extern lv_style_t *borderTabActiveBg;
extern lv_style_t *borderWhite;
extern lv_style_t *keyboardRow;
extern lv_style_t *keyboardKey;
extern lv_style_t *spaceKey;
extern lv_style_t *wideKey;
extern lv_style_t *footerCancel;
extern lv_style_t *footerAccept;
extern lv_style_t *screenRoot;
extern lv_style_t *primaryAction;
extern lv_style_t *secondaryActionLeft;
extern lv_style_t *secondaryActionRight;
extern lv_style_t *confirmActionLeft;
extern lv_style_t *confirmActionRight;
extern lv_style_t *borderStrong;
extern lv_style_t *bottomEdge;
extern lv_style_t *pendingEdge;
extern lv_style_t *settingRow;
extern lv_style_t *settingDetailRow;
extern lv_style_t *serviceRow;
extern lv_style_t *serviceDetailRow;
extern lv_style_t *settingNameHint;
extern lv_style_t *settingNameDetails;
extern lv_style_t *settingValue;
extern lv_style_t *settingValueHint;
extern lv_style_t *settingValueDetails;
extern lv_style_t *settingFullValue;
extern lv_style_t *pageNavigation;
extern lv_style_t *pageNavigationButton;
extern lv_style_t *conversationList;
extern lv_style_t *conversationFamilyList;
extern lv_style_t *familyLeft;
extern lv_style_t *familyRight;
extern lv_style_t *browserContent;
extern lv_style_t *actionMenu;
extern lv_style_t *menuActions;
extern lv_style_t *confirmationActions;
extern lv_style_t *menuAction;
extern lv_style_t *confirmationAction;
extern lv_style_t *messageBubble;
extern lv_style_t *readMessageAction;
extern lv_style_t *audioDetail;
extern lv_style_t *identityAvatar;
extern lv_style_t *contactAvatar;
extern lv_style_t *conversationAvatar;
extern lv_style_t *avatarCanvas;
extern lv_style_t *peerDot0;
extern lv_style_t *messageDot0;
extern lv_style_t *peerAction0;
extern lv_style_t *peerDot1;
extern lv_style_t *messageDot1;
extern lv_style_t *peerAction1;
extern lv_style_t *peerDot2;
extern lv_style_t *messageDot2;
extern lv_style_t *peerAction2;
extern lv_style_t *contactCode;
extern lv_style_t *legacyContactCode;
extern lv_style_t *peerDot3;
extern lv_style_t *tabBarSize;
extern lv_style_t *choiceButton;
extern lv_style_t *stepButton;
extern lv_style_t *summaryTile;
extern lv_style_t *textTones[ToneCount];
extern lv_style_t *bgTones[ToneCount];
extern lv_style_t *borderTones[ToneCount];
} // namespace Style
