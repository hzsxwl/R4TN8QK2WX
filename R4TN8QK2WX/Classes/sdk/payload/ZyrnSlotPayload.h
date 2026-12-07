#import <Foundation/Foundation.h>

@interface ZyrnSlotPayload : NSObject
  
@property (nonatomic, copy) NSString *unitKey;
@property (nonatomic, copy) NSString *sourceId;
@property (nonatomic, copy) NSString *sourceKind;
@property (nonatomic) int rankScore;
@property (nonatomic) int deliveryRate;
@property (nonatomic, copy) NSString *legacyClientId;
@property (nonatomic, copy) NSString *vendorClientId;
@property (nonatomic, copy) NSString *vendorTag;

@end
