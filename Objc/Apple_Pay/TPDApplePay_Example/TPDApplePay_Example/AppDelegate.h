//
//  AppDelegate.h
//  TPDApplePay_Example
//
//  Copyright © 2017年 Cherri Tech Inc. All rights reserved.
//

#import <UIKit/UIKit.h>

@interface AppDelegate : UIResponder <UIApplicationDelegate>

@property (strong, nonatomic) UIWindow *window;


@end


// UIScene life cycle (required by recent iOS SDKs)
@interface SceneDelegate : UIResponder <UIWindowSceneDelegate>

@property (strong, nonatomic) UIWindow *window;

@end
