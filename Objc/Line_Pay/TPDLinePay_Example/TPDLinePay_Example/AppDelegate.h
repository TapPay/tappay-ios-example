//
//  AppDelegate.h
//  TPDLinePay_Example
//
//  Created by 高嘉琦 on 2018/1/2.
//  Copyright © 2018年 Cherri Tech Inc. All rights reserved.
//

#import <UIKit/UIKit.h>

@interface AppDelegate : UIResponder <UIApplicationDelegate>

@property (strong, nonatomic) UIWindow *window;


@end


// UIScene life cycle (required by recent iOS SDKs)
@interface SceneDelegate : UIResponder <UIWindowSceneDelegate>

@property (strong, nonatomic) UIWindow *window;

@end
