//
//  ZyrnMosaicAd.h
//  R4TN8QK2WX-iOS
//
//


#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface ZyrnMosaicAd : NSObject
- (instancetype)initWithVendorAd:(WindMillNativeAd *) ad;
- (WindMillNativeAd *)vendorAd;
@end
