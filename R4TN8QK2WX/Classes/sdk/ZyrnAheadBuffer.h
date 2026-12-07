//
//  ZyrnAheadBuffer.h
//  R4TN8QK2WX-iOS
//
//

#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface ZyrnAheadBuffer : NSObject
+(instancetype) zyrnShared;
-(void) primeSlots:(NSString *)bonusId bridgeId:(NSString *)bridgeId fullscreenId:(NSString *)fullscreenId memberId:(NSString *)memberId;
-(WindMillRewardVideoAd *) bufferedBonusAd;
-(WindMillIntersititialAd *) bufferedBridgeAd;
-(WindMillIntersititialAd *) bufferedFullscreenAd;
-(NSString *) activeBridgeKey;
-(NSString *) activeFullscreenKey;
@end
