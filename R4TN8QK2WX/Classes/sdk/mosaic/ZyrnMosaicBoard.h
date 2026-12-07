//
//  ZyrnMosaicBoard.h
//  R4TN8QK2WX-iOS
//
//
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class ZyrnMosaicBoard;
@class ZyrnMosaicAd;
@protocol ZyrnMosaicBoardDelegate <NSObject>
@optional
- (void)zyrnMosaicBoardDidRender:(ZyrnMosaicBoard *)mosaicBoard;
- (void)zyrnMosaicBoardDidFailToRender:(NSError *)error;
- (void)zyrnMosaicBoardWillExpose;
- (void)zyrnMosaicBoardDidTap;
- (void)zyrnMosaicBoardDidRejectWithReason:(NSString *) reason;

@end
@interface ZyrnMosaicBoard : NSObject
+ (instancetype)makeBoard;

@property(nonatomic) CGRect frame;
@property (nonatomic, weak) id<ZyrnMosaicBoardDelegate> listener;
@property (nonatomic, weak) UIViewController *hostScreen;
- (void)bindWith:(ZyrnMosaicAd *)mosaicAd;
- (UIView *)surface;
@end
