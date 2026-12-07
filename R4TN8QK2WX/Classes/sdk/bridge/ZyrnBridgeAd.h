//
//  ZyrnBridgeAd.h
//  R4TN8QK2WX-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class ZyrnAdSpec;
@protocol ZyrnBridgeAdDelegate <NSObject>
@optional
-(void) zyrnBridgeAdDidLoad:(NSString *) placementKey;
-(void) zyrnBridgeAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) zyrnBridgeAdDidStart;
-(void) zyrnBridgeAdDidComplete;
-(void) zyrnBridgeAdDidTap;
-(void) zyrnBridgeAdDidDismiss;
-(void) zyrnBridgeAdDidSkip;

@end

@interface ZyrnBridgeAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<ZyrnBridgeAdDelegate> listener;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec;
- (BOOL)isPresentable;
- (void)prepare;
- (void)presentOn:(UIViewController *)hostScreen;
@end
