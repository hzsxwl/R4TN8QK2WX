//
//  ZyrnAdSpec.h
//  R4TN8QK2WX-iOS
//
//

#import <Foundation/Foundation.h>
@interface ZyrnAdSpec : NSObject

// 【可选】，媒体用户ID。
@property (nonatomic,copy) NSString *memberToken;

// 【比传】，广告位ID。
@property (nonatomic,copy) NSString *placementKey;

// 【可选】，服务端激励回传时，透传参数。
@property (nonatomic,strong) NSDictionary<NSString *, NSString *> *extrasBag;

+ (instancetype)makeSpec;



@end
