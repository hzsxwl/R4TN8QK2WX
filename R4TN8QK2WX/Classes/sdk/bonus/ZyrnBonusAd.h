//
//  ZyrnBonusAd.h
//  R4TN8QK2WX-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class ZyrnAdSpec;
@protocol ZyrnBonusAdDelegate <NSObject>

@required

-(void) zyrnBonusAdDidEarn:(NSString *_Nonnull) transactionId;

@optional
-(void) zyrnBonusAdDidLoad:(NSString *) placementKey;
-(void) zyrnBonusAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) zyrnBonusAdDidStart;
-(void) zyrnBonusAdDidComplete;
-(void) zyrnBonusAdDidTap;
-(void) zyrnBonusAdDidDismiss;
-(void) zyrnBonusAdDidSkip;
-(void) zyrnBonusAdDidFailToPlay:(NSString *) placementKey error:(NSError *)error;

@end

@interface ZyrnBonusAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<ZyrnBonusAdDelegate> listener;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec;
- (BOOL)isPresentable;
- (void)prepare;
- (void)presentOn:(UIViewController *)hostScreen withExtras:(NSDictionary<NSString *, NSString *> * _Nullable)extras;
@end
