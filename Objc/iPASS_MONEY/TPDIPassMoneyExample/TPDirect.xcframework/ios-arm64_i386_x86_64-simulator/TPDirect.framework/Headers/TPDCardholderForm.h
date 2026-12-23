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

@interface TPDCardholderForm : UIView

#pragma mark - Initialize

/**
 This Method Will Set Up TPDCardholderForm And Return TPDCardholderForm Instance

 @param view Use Your Customized View To Display TPDCardholderForm.
 @return TPDCardholderForm Instance
 */
+ (instancetype)setupWithContainer:(UIView *)view;

#pragma mark - Function

/**
 Updated Current TPDStatus

 @param callback (TPDStatus *_Nonnull status)
 @return TPDCardholderForm Instance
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
Set TPDCardholderForm display Email field.

@param showEmailField BOOL
*/
- (void)setShowEmailField:(BOOL)showEmailField;

/**
Set TPDCardholderForm display PhoneNumber field.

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
 Set On CreateToken Success Callback
 Remember To Send 'prime' Back To Your Server.

 @param callback (NSString *_Nullable prime, TPDCardInfo *_Nullable cardInfo)
 @return TPDCard Instance
 */
- (instancetype _Nonnull)onSuccessCallback:(void(^ _Nonnull)(NSString *_Nullable prime, NSInteger status,
                                                             NSString *_Nonnull message))callback;


/**
 Set On CreateToken Failure Callback

 @param callback (NSInteger status, NSString *_Nonnull message)
 @return TPDCard Instance
 */
- (instancetype _Nonnull)onFailureCallback:(void(^ _Nonnull)(NSInteger status,
                                                             NSString *_Nonnull message))callback;

/**
 Set whether the English name is masked (J*** D**) after it is entered and valid, and the field is left.
 Default is NO. Refocusing a masked field clears it. The prime and getters still use the real value.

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


/**
 
 This Method Will Get Cardholder Prime , And Return Results Via onSuccessCallback and onFailureCallback.
 
 */
- (void)getCardholderPrime;
@end
