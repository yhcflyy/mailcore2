//
//  MCIMAPSortOperation.cpp
//  mailcore2
//

#include "MCIMAPSortOperation.h"

#include "MCIMAPSession.h"
#include "MCIMAPAsyncConnection.h"
#include "MCIMAPSearchExpression.h"

using namespace mailcore;

IMAPSortOperation::IMAPSortOperation()
{
    mKind = IMAPSortKindDate;
    mReverse = false;
    mExpression = NULL;
    mUids = NULL;
}

IMAPSortOperation::~IMAPSortOperation()
{
    MC_SAFE_RELEASE(mExpression);
    MC_SAFE_RELEASE(mUids);
}

void IMAPSortOperation::setSortKind(IMAPSortKind kind)
{
    mKind = kind;
}

IMAPSortKind IMAPSortOperation::sortKind()
{
    return mKind;
}

void IMAPSortOperation::setReverse(bool reverse)
{
    mReverse = reverse;
}

bool IMAPSortOperation::isReverse()
{
    return mReverse;
}

void IMAPSortOperation::setSearchExpression(IMAPSearchExpression * expression)
{
    MC_SAFE_REPLACE_RETAIN(IMAPSearchExpression, mExpression, expression);
}

IMAPSearchExpression * IMAPSortOperation::searchExpression()
{
    return mExpression;
}

Array * IMAPSortOperation::uids()
{
    return mUids;
}

void IMAPSortOperation::main()
{
    ErrorCode error;
    mUids = session()->session()->sort(folder(), mKind, mReverse, mExpression, &error);
    MC_SAFE_RETAIN(mUids);
    setError(error);
}
