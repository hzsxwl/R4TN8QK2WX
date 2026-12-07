//
//  ZyrnStripAd.h
//  R4TN8QK2WX-iOS
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
@class ZyrnAdSpec;
@class ZyrnStripAd;

NS_ASSUME_NONNULL_BEGIN

@protocol ZyrnStripAdDelegate <NSObject>

@optional

- (void)zyrnStripAdDidAutoReload:(ZyrnStripAd *)stripAd;

- (void)zyrnStripAdAutoReloadFailed:(NSError *)error;

- (void)zyrnStripAdDidLoad:(ZyrnStripAd *)stripAd;

- (void)zyrnStripAdDidFailToLoad:(NSError *)error;

- (void)zyrnStripAdDidAppear;

- (void)zyrnStripAdDidTap;

- (void)zyrnStripAdWillExitApp;

- (void)zyrnStripAdWillEnterFullscreen;
- (void)zyrnStripAdDidExitFullscreen;
- (void)zyrnStripAdDidDetach;
@end

@interface ZyrnStripAd : NSObject

@property (nonatomic, weak) id<ZyrnStripAdDelegate> listener;

@property (nonatomic, weak) UIViewController *hostScreen;

@property (nonatomic) BOOL autoAnimate;

@property (nonatomic, assign) CGSize measureSize;
@property(nullable, nonatomic,copy) UIColor *fillColor;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec
                 desiredSize:(CGSize)desiredSize;

- (void)prepare;
- (BOOL)isPresentable;
- (UIView *)surface;
@end
NS_ASSUME_NONNULL_END
