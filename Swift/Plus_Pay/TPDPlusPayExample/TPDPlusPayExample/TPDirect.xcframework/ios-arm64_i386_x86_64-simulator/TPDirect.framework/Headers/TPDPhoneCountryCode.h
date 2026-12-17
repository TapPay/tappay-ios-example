//
//  TPDPhoneCountryCode.h
//
//  Copyright © 2026 Cherri Tech, Inc. All rights reserved.
//

#import <UIKit/UIKit.h>

/**
 Display style of the phone number country code field in TPDForm / TPDCardholderForm.
 */
typedef NS_ENUM(NSInteger, TPDPhoneCountryCodeStyle) {
    /// Merchant-typed digits (default, legacy behavior).
    TPDPhoneCountryCodeStyleInput = 0,
    /// Tap to open a searchable country code list.
    TPDPhoneCountryCodeStylePicker = 1
};

/// Taiwan country code (886), for merchants to pass to setDefaultPhoneNumberCountryCode:.
/// The SDK does not apply it automatically; the picker style stays empty until a default is set or the user picks one.
extern NSString * _Nonnull const TPDDefaultPhoneCountryCode;

typedef void (^TPDPhoneCountryCodeSelectBlock)(NSString * _Nonnull countryCode);

@interface TPDPhoneCountryCodePickerViewController : UIViewController

/// Called with the digits of the selected country code (e.g. @"886").
@property (copy, nonatomic) TPDPhoneCountryCodeSelectBlock _Nullable onSelect;

/// Fuzzy search by country name or code. Case, diacritics and a leading "+" are ignored.
+ (NSArray<NSArray<NSString *> *> * _Nonnull)countriesMatchingKeyword:(NSString * _Nullable)keyword;

/// Same as above, searching `countries` ({name, code} pairs) instead of the built-in list.
+ (NSArray<NSArray<NSString *> *> * _Nonnull)countriesMatchingKeyword:(NSString * _Nullable)keyword
                                                            inCountries:(NSArray<NSArray<NSString *> *> * _Nonnull)countries;

/// Converts merchant data [{@"countryName": ..., @"countryCode": ...}] to {name, code} pairs.
/// Entries without a name or with a code that is not 1-3 digits ("+" allowed) are dropped.
/// Returns nil if no valid entry remains.
+ (NSArray<NSArray<NSString *> *> * _Nullable)normalizedCountryList:(NSArray<NSDictionary *> * _Nullable)list;

/// YES if the code (digits only, no "+") exists in the country list.
+ (BOOL)isSupportedCountryCode:(NSString * _Nullable)countryCode;

/// Presents the picker from the view controller that owns `view`.
/// `countries` is a list of {name, code} pairs; nil shows the built-in list.
+ (void)presentFromView:(UIView * _Nonnull)view
              countries:(NSArray<NSArray<NSString *> *> * _Nullable)countries
               onSelect:(TPDPhoneCountryCodeSelectBlock _Nonnull)onSelect;

@end
