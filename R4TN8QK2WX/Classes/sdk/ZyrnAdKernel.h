//
//  ZyrnAdKernel.h
//  R4TN8QK2WX-iOS
//
//

#import <Foundation/Foundation.h>

typedef NS_ENUM (NSInteger, ZyrnConsentState) {
    ZyrnConsentUnset = 0,
    ZyrnConsentGranted,
    ZyrnConsentRevoked,
};

@interface ZyrnAdKernel : NSObject
+(instancetype) zyrnShared;
-(void)startWithClientId:(NSString *)clientId;
-(void)setTraceEnabled:(BOOL)enable;
-(void)applyConsentState:(ZyrnConsentState)status;
-(void) primeSlots:(NSString *)bonusId bridgeId:(NSString *)bridgeId fullscreenId:(NSString *)fullscreenId memberId:(NSString *)memberId;
@end
