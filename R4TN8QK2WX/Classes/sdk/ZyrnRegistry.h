//
//  ZyrnRegistry.h
//  R4TN8QK2WX-iOS
//
//
#import "ZyrnSlotPayload.h"
#import <Foundation/Foundation.h>

@interface ZyrnRegistry : NSObject
@property (nonatomic) int rankIndex;
+(instancetype) zyrnShared;
-(void) storePayload:(ZyrnSlotPayload *) payload forUnit:(NSString *)unitKey;
-(ZyrnSlotPayload *) payloadForUnit:(NSString *)unitKey;
@end
