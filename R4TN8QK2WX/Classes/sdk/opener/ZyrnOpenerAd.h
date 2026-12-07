#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class ZyrnAdSpec;
@protocol ZyrnOpenerAdDelegate <NSObject>
@optional
-(void) zyrnOpenerAdDidAppear;
-(void) zyrnOpenerAdDidFailToAppear:(NSString *) placementKey error:(NSError *)error;
-(void) zyrnOpenerAdDidLoad:(NSString *) placementKey;
-(void) zyrnOpenerAdDidFailToLoad:(NSString *) placementKey error:(NSError *)error;
-(void) zyrnOpenerAdDidTap;
-(void) zyrnOpenerAdDidDismiss;
-(void) zyrnOpenerAdDidSkip;

@end

@interface ZyrnOpenerAd : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<ZyrnOpenerAdDelegate> listener;
@property (nonatomic, weak) UIViewController *hostScreen;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec
                              extra:(NSDictionary * _Nullable)extra;
- (instancetype)initWithSpec:(ZyrnAdSpec *)spec;
- (BOOL)isPresentable;
-(void)prepareAndPresent;
- (void)prepare;
- (void)presentOnWindow:(UIWindow *)window;
@end
