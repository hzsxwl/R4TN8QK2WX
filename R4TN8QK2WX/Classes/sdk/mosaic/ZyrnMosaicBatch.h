//
//  ZyrnMosaicBatch.h
//  R4TN8QK2WX-iOS
//
//
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class ZyrnAdSpec;
@class ZyrnMosaicAd;
@class ZyrnMosaicBatch;

NS_ASSUME_NONNULL_BEGIN
@protocol ZyrnMosaicBatchDelegate <NSObject>

@optional
- (void)zyrnMosaicBatchDidLoad:(ZyrnMosaicBatch *)mosaicBatch;
- (void)zyrnMosaicBatchDidFailToLoad:(NSError *)error;

@end


@interface ZyrnMosaicBatch : NSObject

@property (nonatomic, weak) id<ZyrnMosaicBatchDelegate> listener;

@property (nonatomic, assign, readwrite) CGSize measureSize;

- (instancetype)initWithSpec:(ZyrnAdSpec *)spec;

- (void)fetchWithCount:(NSInteger)count;

- (NSArray<ZyrnMosaicAd *> * _Nullable)collectAll;

@end

NS_ASSUME_NONNULL_END
