//
//  MCIMAPSortOperation.h
//  mailcore2
//

#ifndef MAILCORE_MCIMAPSORTOPERATION_H

#define MAILCORE_MCIMAPSORTOPERATION_H

#include <MailCore/MCIMAPOperation.h>
#include <MailCore/MCMessageConstants.h>

#ifdef __cplusplus

namespace mailcore {

    class IMAPSearchExpression;

    class MAILCORE_EXPORT IMAPSortOperation : public IMAPOperation {
    public:
        IMAPSortOperation();
        virtual ~IMAPSortOperation();

        virtual void setSortKind(IMAPSortKind kind);
        virtual IMAPSortKind sortKind();

        virtual void setReverse(bool reverse);
        virtual bool isReverse();

        virtual void setSearchExpression(IMAPSearchExpression * expression);
        virtual IMAPSearchExpression * searchExpression();

        // Result: ordered Array of Value (unsigned int UIDs).
        virtual Array * uids();

    public: // subclass behavior
        virtual void main();

    private:
        IMAPSortKind mKind;
        bool mReverse;
        IMAPSearchExpression * mExpression;
        Array * mUids;
    };

}

#endif

#endif
