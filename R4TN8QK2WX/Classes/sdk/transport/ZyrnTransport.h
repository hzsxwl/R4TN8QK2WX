//
//  ZyrnTransport.h
//  R4TN8QK2WX-iOS
//
//
#import <Foundation/Foundation.h>

typedef void(^ZyrnTransportReplyBlock)(NSData * _Nullable data, NSURLResponse * _Nullable response, NSError * _Nullable error);

@interface ZyrnTransport : NSObject

+ (void)submitToURL:(NSString *)urlString
             payload:(NSDictionary *)payload
               reply:(ZyrnTransportReplyBlock)reply;

+ (void)pullConfigFor:(NSString *) clientId;

@end
