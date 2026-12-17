//
//  TPDCard.h
//
//  Copyright © 2017年 Cherri Tech, Inc. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "TPDPhoneCountryCode.h"
#import "TPDCard.h"

@class TPDStatus;
@class TPDCard;

@interface TPDForm : UIView

#pragma mark - Initialize

/**
 This Method Will Set Up TPDForm And Return TPDForm Instance

 @param view Use Your Customized View To Display TPDForm.
 @return TPDForm Instance
 */
+ (instancetype)setupWithContainer:(UIView *)view;

#pragma mark - Function

/**
 Updated Current TPDStatus 

 @param callback (TPDStatus *_Nonnull status)
 @return TPDForm Instance
 */
-(instancetype _Nonnull)onFormUpdated:(void(^_Nonnull)(TPDStatus *_Nonnull status))callback;

/**
 Set Error Status TextField TextColor

 @param color Error Color
 */
- (void)setErrorColor:(UIColor * _Nonnull)color;

/**
 Set OK Status TextField TextColor

 @param color Ok Color
 */
- (void)setOkColor:(UIColor * _Nonnull)color;

/**
 Set Normal Status TextField TextColor

 @param color NormalColor
 */
- (void)setNormalColor:(UIColor * _Nonnull)color;


/**
 
 @return NSString, CardNumber
 */

- (NSString *)getCardNumber;

/**
 
 @return NSString, Due Month
 */
- (NSString *)getDueMonth;

/**

 @return NSString, Due Year
 */
- (NSString *)getDueYear;

/**
 
 @return NSString, CCV.
 */
- (NSString *)getCCV;

/**
 
 @return NSString, Name EN.
 */
- (NSString *)getNameEn;

/**
 
 @return NSString, Email.
 */
- (NSString *)getEmail;

/**
 
 @return NSString, Phone Number Country Code.
 */
- (NSString *)getPhoneNumberCountryCode;

/**
 
 @return NSString, Phone Number.
 */
- (NSString *)getPhoneNumber;


/**
 Show Off Keyboard
 */
- (void)showOffKeyboard;


/**
 Set TPDForm display ccv field.

 @param IsUseCcv BOOL
 */
- (void)setIsUsedCcv:(BOOL)IsUseCcv;

/**
 Get current TPDForm is used ccv status.

 @return isUsedCcv BOOL
 */
- (BOOL)getIsUsedCcv;

 /**
 Set TPDForm display nameEn field.

 @param showNameEnField BOOL
 */
- (void)setShowNameEnField:(BOOL)showNameEnField;

 /**
 Set TPDForm display Email field.

 @param showEmailField BOOL
 */
- (void)setShowEmailField:(BOOL)showEmailField;

 /**
 Set TPDForm display PhoneNumber field.

 @param showPhoneNumberField BOOL
 */
- (void)setShowPhoneNumberField:(BOOL)showPhoneNumberField;

/**
 Set the style of the phone number country code field.
 TPDPhoneCountryCodeStyleInput (default): the user types the country code.
 TPDPhoneCountryCodeStylePicker: tapping the field opens a searchable country code list.
 In picker style the field is empty (shows the placeholder) until the user picks one or a default is set
 by setDefaultPhoneNumberCountryCode:.
 getPhoneNumberCountryCode returns digits only (e.g. @"886") in both styles.

 @param style TPDPhoneCountryCodeStyle
 */
- (void)setPhoneNumberCountryCodeStyle:(TPDPhoneCountryCodeStyle)style;

/**
 Set the default phone number country code, e.g. @"886" or @"+886". Applies to both styles.
 Ignored if it has no digits or more than 3 digits.

 @param countryCode NSString
 */
- (void)setDefaultPhoneNumberCountryCode:(NSString * _Nullable)countryCode;

/**
 Set a custom country list for the picker style, replacing the built-in list.
 Each item is a dictionary: @{@"countryName": @"Taiwan (台灣)", @"countryCode": @"886"}.
 countryCode is 1-3 digits, a leading "+" is allowed. Invalid items are dropped.
 Pass nil, or a list without any valid item, to restore the built-in list.
 Has no effect in input style.

 @param countries NSArray of NSDictionary
 */
- (void)setPhoneNumberCountryList:(NSArray<NSDictionary *> * _Nullable)countries;


/**
 Set whether the credit card number is masked after it is entered and valid, and the field is left.
 Default is NO. Refocusing a masked field clears it. The prime and getters still use the real value.

 @param isMask BOOL
 */
- (void)setIsMaskCreditCardNumber:(BOOL)isMask;

/**
 Set the masked range of the credit card number (digits only, 0-based, both ends inclusive).
 Default is 6 to 11, which keeps the first 6 and the last 4 digits of a 16-digit card.
 Ignored when beginIndex is negative or greater than endIndex.

 @param beginIndex NSInteger
 @param endIndex NSInteger
 */
- (void)setMaskCreditCardNumberRangeWithBeginIndex:(NSInteger)beginIndex endIndex:(NSInteger)endIndex;


/**
 Set whether the expiration date is masked (all digits shown as asterisks) after it is entered and valid, and the field is left.
 Default is NO. Refocusing a masked field clears it. The prime and getters still use the real value.

 @param isMask BOOL
 */
- (void)setIsMaskExpirationDate:(BOOL)isMask;

/**
 Set whether the CCV is masked (***) after it is entered and valid, and the field is left. Default is NO.

 @param isMask BOOL
 */
- (void)setIsMaskCcv:(BOOL)isMask;

/**
 Set whether the English name is masked (J*** D**) after it is entered and valid, and the field is left. Default is NO.

 @param isMask BOOL
 */
- (void)setIsMaskNameEn:(BOOL)isMask;

/**
 Set whether the email is masked (k***@domain.com) after it is entered and valid, and the field is left. Default is NO.

 @param isMask BOOL
 */
- (void)setIsMaskEmail:(BOOL)isMask;

/**
 Set whether the phone number is masked (912***678) after it is entered and valid, and the field is left.
 The country code is not masked. Default is NO.

 @param isMask BOOL
 */
- (void)setIsMaskPhoneNumber:(BOOL)isMask;


@end
