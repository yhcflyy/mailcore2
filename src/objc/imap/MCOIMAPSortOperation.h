//
//  MCOIMAPSortOperation.h
//  mailcore2
//

#ifndef MAILCORE_MCOIMAPSORTOPERATION_H

#define MAILCORE_MCOIMAPSORTOPERATION_H

/** This class runs an IMAP SORT (RFC 5256) operation */

#import <MailCore/MCOIMAPBaseOperation.h>

NS_ASSUME_NONNULL_BEGIN
@interface MCOIMAPSortOperation : MCOIMAPBaseOperation

/**
 Starts the asynchronous IMAP UID SORT operation.

 @param completionBlock Called when the operation is finished.

 - On success `error` will be nil and `sortedUIDs` will contain the ordered UIDs (NSNumber of uint32_t) returned by the server.

 - On failure, `error` will be set with `MCOErrorDomain` as domain and an
   error code available in MCOConstants.h, `sortedUIDs` will be nil.
*/

- (void) start:(void (^)(NSError * __nullable error, NSArray<NSNumber *> * __nullable sortedUIDs))completionBlock;

@end
NS_ASSUME_NONNULL_END

#endif
