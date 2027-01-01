#include "include_asm.h"
#include "app/field/fldSwap.h"
#include "app/field/fldEnvList.h"
#include "app/field/fldMapSwap.h"
#include "app/unknown/fldBe.h"

fldBe16Short *fldSwapBe16Short(fldBe16Short *rec)
{
    rec->headA = __builtin_bswap16(rec->headA);
    rec->headB = __builtin_bswap16(rec->headB);
    rec->headC = __builtin_bswap16(rec->headC);
    rec->headD = __builtin_bswap16(rec->headD);
    rec->headE = __builtin_bswap16(rec->headE);
    rec->headF = __builtin_bswap16(rec->headF);
    rec->headG = __builtin_bswap16(rec->headG);
    rec->headH = __builtin_bswap16(rec->headH);
    rec->tail = __builtin_bswap16(rec->tail);
    return rec;
}

fldBe16Long *fldSwapBe16Long(fldBe16Long *rec)
{
    rec->headA = __builtin_bswap16(rec->headA);
    rec->headB = __builtin_bswap16(rec->headB);
    rec->headC = __builtin_bswap16(rec->headC);
    rec->headD = __builtin_bswap16(rec->headD);
    rec->headE = __builtin_bswap16(rec->headE);
    rec->headF = __builtin_bswap16(rec->headF);
    rec->headG = __builtin_bswap16(rec->headG);
    rec->headH = __builtin_bswap16(rec->headH);
    rec->headI = __builtin_bswap16(rec->headI);
    rec->headJ = __builtin_bswap16(rec->headJ);
    rec->headK = __builtin_bswap16(rec->headK);
    rec->rowAFirst = __builtin_bswap16(rec->rowAFirst);
    rec->rowASecond = __builtin_bswap16(rec->rowASecond);
    rec->rowAThird = __builtin_bswap16(rec->rowAThird);
    rec->rowBFirst = __builtin_bswap16(rec->rowBFirst);
    rec->rowBSecond = __builtin_bswap16(rec->rowBSecond);
    rec->rowBThird = __builtin_bswap16(rec->rowBThird);
    rec->rowCFirst = __builtin_bswap16(rec->rowCFirst);
    rec->rowCSecond = __builtin_bswap16(rec->rowCSecond);
    rec->rowCThird = __builtin_bswap16(rec->rowCThird);
    rec->rowDFirst = __builtin_bswap16(rec->rowDFirst);
    rec->rowDSecond = __builtin_bswap16(rec->rowDSecond);
    rec->rowDThird = __builtin_bswap16(rec->rowDThird);
    rec->rowEFirst = __builtin_bswap16(rec->rowEFirst);
    rec->rowESecond = __builtin_bswap16(rec->rowESecond);
    rec->rowEThird = __builtin_bswap16(rec->rowEThird);
    rec->rowFFirst = __builtin_bswap16(rec->rowFFirst);
    rec->rowFSecond = __builtin_bswap16(rec->rowFSecond);
    rec->rowFThird = __builtin_bswap16(rec->rowFThird);
    rec->rowGFirst = __builtin_bswap16(rec->rowGFirst);
    rec->rowGSecond = __builtin_bswap16(rec->rowGSecond);
    rec->rowGThird = __builtin_bswap16(rec->rowGThird);
    rec->rowHFirst = __builtin_bswap16(rec->rowHFirst);
    rec->rowHSecond = __builtin_bswap16(rec->rowHSecond);
    rec->rowHThird = __builtin_bswap16(rec->rowHThird);
    rec->rowIFirst = __builtin_bswap16(rec->rowIFirst);
    rec->rowISecond = __builtin_bswap16(rec->rowISecond);
    rec->rowIThird = __builtin_bswap16(rec->rowIThird);
    rec->rowJFirst = __builtin_bswap16(rec->rowJFirst);
    rec->rowJSecond = __builtin_bswap16(rec->rowJSecond);
    rec->rowJThird = __builtin_bswap16(rec->rowJThird);
    rec->rowKFirst = __builtin_bswap16(rec->rowKFirst);
    rec->rowKSecond = __builtin_bswap16(rec->rowKSecond);
    rec->rowKThird = __builtin_bswap16(rec->rowKThird);
    rec->rowLFirst = __builtin_bswap16(rec->rowLFirst);
    rec->rowLSecond = __builtin_bswap16(rec->rowLSecond);
    rec->rowLThird = __builtin_bswap16(rec->rowLThird);
    rec->rowMFirst = __builtin_bswap16(rec->rowMFirst);
    rec->rowMSecond = __builtin_bswap16(rec->rowMSecond);
    rec->rowMThird = __builtin_bswap16(rec->rowMThird);
    rec->rowNFirst = __builtin_bswap16(rec->rowNFirst);
    rec->rowNSecond = __builtin_bswap16(rec->rowNSecond);
    rec->rowNThird = __builtin_bswap16(rec->rowNThird);
    rec->tailA = __builtin_bswap16(rec->tailA);
    rec->tailB = __builtin_bswap16(rec->tailB);
    rec->tailC = __builtin_bswap16(rec->tailC);
    rec->tailD = __builtin_bswap16(rec->tailD);
    rec->tailE = __builtin_bswap16(rec->tailE);
    rec->tailF = __builtin_bswap16(rec->tailF);
    rec->tailG = __builtin_bswap16(rec->tailG);
    rec->endA = __builtin_bswap16(rec->endA);
    rec->endB = __builtin_bswap16(rec->endB);
    rec->endC = __builtin_bswap16(rec->endC);
    return rec;
}

u16 *fldSwapBe16Trio(fldShortVector * pVec)
{
    pVec->x = __builtin_bswap16(pVec->x);
    pVec->y = __builtin_bswap16(pVec->y);
    pVec->z = __builtin_bswap16(pVec->z);
    return (u16 *)&pVec->x;
}

fldBe16Quad *fldSwapBe16Quad(fldBe16Quad * a0)
{
    a0->mode = __builtin_bswap16(a0->mode);
    a0->enabled = __builtin_bswap16(a0->enabled);
    a0->state = __builtin_bswap16(a0->state);
    a0->ready = __builtin_bswap16(a0->ready);
    return (u16 *)&a0->mode;
}

void fldNoopVoid(s64)
{
}

INCLUDE_ASM(fldSwapBe32Run);
s64 fldSwapBe16Array(void *pData)
{
    u16 *p = (u16 *)pData;
    p[1] = __builtin_bswap16(p[1]);
    p[3] = __builtin_bswap16(p[3]);
    p[5] = __builtin_bswap16(p[5]);
    p[7] = __builtin_bswap16(p[7]);
    p[9] = __builtin_bswap16(p[9]);
    p[11] = __builtin_bswap16(p[11]);
    p[13] = __builtin_bswap16(p[13]);
    p[15] = __builtin_bswap16(p[15]);
    p[17] = __builtin_bswap16(p[17]);
    p[19] = __builtin_bswap16(p[19]);
    p[21] = __builtin_bswap16(p[21]);
    p[23] = __builtin_bswap16(p[23]);
    p[25] = __builtin_bswap16(p[25]);
    p[27] = __builtin_bswap16(p[27]);
    p[29] = __builtin_bswap16(p[29]);
    p[31] = __builtin_bswap16(p[31]);
    p[33] = __builtin_bswap16(p[33]);
    p[35] = __builtin_bswap16(p[35]);
    p[37] = __builtin_bswap16(p[37]);
    p[39] = __builtin_bswap16(p[39]);
    p[41] = __builtin_bswap16(p[41]);
    p[43] = __builtin_bswap16(p[43]);
    p[45] = __builtin_bswap16(p[45]);
    p[47] = __builtin_bswap16(p[47]);
    p[49] = __builtin_bswap16(p[49]);
    p[51] = __builtin_bswap16(p[51]);
    p[53] = __builtin_bswap16(p[53]);
    p[55] = __builtin_bswap16(p[55]);
    p[57] = __builtin_bswap16(p[57]);
    p[59] = __builtin_bswap16(p[59]);
    p[61] = __builtin_bswap16(p[61]);
    p[63] = __builtin_bswap16(p[63]);
    p[65] = __builtin_bswap16(p[65]);
    p[67] = __builtin_bswap16(p[67]);
    p[69] = __builtin_bswap16(p[69]);
    p[71] = __builtin_bswap16(p[71]);
    p[73] = __builtin_bswap16(p[73]);
    p[75] = __builtin_bswap16(p[75]);
    p[77] = __builtin_bswap16(p[77]);
    p[79] = __builtin_bswap16(p[79]);
    return (s64)pData;
}

u16 *fldSwapBe16Ptr(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldSwapBe16Pair(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
INCLUDE_ASM(fldSwapBe16Pair);
#endif

fldBe16Block *fldSwapBe16Block(fldBe16Block *rec)
{
    rec->beA = __builtin_bswap16(rec->beA);
    rec->beB = __builtin_bswap16(rec->beB);
    rec->beC = __builtin_bswap16(rec->beC);
    rec->beD = __builtin_bswap16(rec->beD);
    rec->beE = __builtin_bswap16(rec->beE);
    rec->beF = __builtin_bswap16(rec->beF);
    rec->beG = __builtin_bswap16(rec->beG);
    rec->beH = __builtin_bswap16(rec->beH);
    rec->beI = __builtin_bswap16(rec->beI);
    rec->beJ = __builtin_bswap16(rec->beJ);
    rec->beK = __builtin_bswap16(rec->beK);
    rec->beL = __builtin_bswap16(rec->beL);
    rec->beM = __builtin_bswap16(rec->beM);
    rec->beN = __builtin_bswap16(rec->beN);
    rec->beO = __builtin_bswap16(rec->beO);
    rec->beP = __builtin_bswap16(rec->beP);
    rec->beQ = __builtin_bswap16(rec->beQ);
    rec->beR = __builtin_bswap16(rec->beR);
    rec->beS = __builtin_bswap16(rec->beS);
    rec->beT = __builtin_bswap16(rec->beT);
    rec->beU = __builtin_bswap16(rec->beU);
    rec->beV = __builtin_bswap16(rec->beV);
    rec->beW = __builtin_bswap16(rec->beW);
    rec->beX = __builtin_bswap16(rec->beX);
    rec->beY = __builtin_bswap16(rec->beY);
    rec->beZ = __builtin_bswap16(rec->beZ);
    rec->beAa = __builtin_bswap16(rec->beAa);
    rec->beAb = __builtin_bswap16(rec->beAb);
    rec->beAc = __builtin_bswap16(rec->beAc);
    rec->beAd = __builtin_bswap16(rec->beAd);
    rec->beAe = __builtin_bswap16(rec->beAe);
    rec->beAf = __builtin_bswap16(rec->beAf);
    rec->beAg = __builtin_bswap16(rec->beAg);
    rec->beAh = __builtin_bswap16(rec->beAh);
    rec->beAi = __builtin_bswap16(rec->beAi);
    rec->beAj = __builtin_bswap16(rec->beAj);
    rec->beAk = __builtin_bswap16(rec->beAk);
    rec->beAl = __builtin_bswap16(rec->beAl);
    rec->beAm = __builtin_bswap16(rec->beAm);
    rec->beAn = __builtin_bswap16(rec->beAn);
    rec->beAo = __builtin_bswap16(rec->beAo);
    rec->beAp = __builtin_bswap16(rec->beAp);
    rec->beAq = __builtin_bswap16(rec->beAq);
    rec->beAr = __builtin_bswap16(rec->beAr);
    rec->beAs = __builtin_bswap16(rec->beAs);
    rec->beAt = __builtin_bswap16(rec->beAt);
    rec->beAu = __builtin_bswap16(rec->beAu);
    rec->beAv = __builtin_bswap16(rec->beAv);
    rec->beAw = __builtin_bswap16(rec->beAw);
    rec->beAx = __builtin_bswap16(rec->beAx);
    rec->beAy = __builtin_bswap16(rec->beAy);
    rec->beAz = __builtin_bswap16(rec->beAz);
    rec->beBa = __builtin_bswap16(rec->beBa);
    rec->beBb = __builtin_bswap16(rec->beBb);
    rec->beBc = __builtin_bswap16(rec->beBc);
    rec->beBd = __builtin_bswap16(rec->beBd);
    rec->beBe = __builtin_bswap16(rec->beBe);
    rec->beBf = __builtin_bswap16(rec->beBf);
    rec->beBg = __builtin_bswap16(rec->beBg);
    rec->beBh = __builtin_bswap16(rec->beBh);
    rec->beBi = __builtin_bswap16(rec->beBi);
    rec->beBj = __builtin_bswap16(rec->beBj);
    rec->beBk = __builtin_bswap16(rec->beBk);
    rec->beBl = __builtin_bswap16(rec->beBl);
    rec->beBm = __builtin_bswap16(rec->beBm);
    rec->beBn = __builtin_bswap16(rec->beBn);
    return rec;
}

fldBe16Ten *fldSwapBe16Ten(fldBe16Ten * rec)
{
    rec->posX = __builtin_bswap16(rec->posX);
    rec->posY = __builtin_bswap16(rec->posY);
    rec->posZ = __builtin_bswap16(rec->posZ);
    rec->rotX = __builtin_bswap16(rec->rotX);
    rec->rotY = __builtin_bswap16(rec->rotY);
    rec->rotZ = __builtin_bswap16(rec->rotZ);
    rec->scaleX = __builtin_bswap16(rec->scaleX);
    rec->scaleY = __builtin_bswap16(rec->scaleY);
    rec->scaleZ = __builtin_bswap16(rec->scaleZ);
    rec->weight = __builtin_bswap16(rec->weight);
    return (u16 *)&rec->posX;
}

fldBe16Quad *fldSwapBe16Words(fldBe16Quad * a0)
{
    a0->mode = __builtin_bswap16(a0->mode);
    a0->enabled = __builtin_bswap16(a0->enabled);
    a0->state = __builtin_bswap16(a0->state);
    a0->ready = __builtin_bswap16(a0->ready);
    return (u16 *)&a0->mode;
}

u16 *fldSwapBe32Mixed(fldEnvHeader *pHeader)
{
    pHeader->dataOffset = __builtin_bswap32(pHeader->dataOffset);
    pHeader->dataSize = __builtin_bswap32(pHeader->dataSize);
    pHeader->version = __builtin_bswap16(pHeader->version);
    pHeader->kind = __builtin_bswap16(pHeader->kind);
    pHeader->numEntries = __builtin_bswap16(pHeader->numEntries);
    pHeader->numSlots = __builtin_bswap16(pHeader->numSlots);
    pHeader->nameOffset = __builtin_bswap32(pHeader->nameOffset);
    return (u16 *)&pHeader->version;
}

fldBe16Large *fldSwapBe16Large(fldBe16Large *rec)
{
    rec->beA = __builtin_bswap16(rec->beA);
    rec->beB = __builtin_bswap16(rec->beB);
    rec->beC = __builtin_bswap16(rec->beC);
    rec->beD = __builtin_bswap16(rec->beD);
    rec->beE = __builtin_bswap16(rec->beE);
    rec->beF = __builtin_bswap16(rec->beF);
    rec->beG = __builtin_bswap16(rec->beG);
    rec->beH = __builtin_bswap16(rec->beH);
    rec->beI = __builtin_bswap16(rec->beI);
    rec->beJ = __builtin_bswap16(rec->beJ);
    rec->beK = __builtin_bswap16(rec->beK);
    rec->beL = __builtin_bswap16(rec->beL);
    rec->beM = __builtin_bswap16(rec->beM);
    rec->beN = __builtin_bswap16(rec->beN);
    rec->beO = __builtin_bswap16(rec->beO);
    rec->beP = __builtin_bswap16(rec->beP);
    rec->beQ = __builtin_bswap16(rec->beQ);
    rec->beR = __builtin_bswap16(rec->beR);
    rec->beS = __builtin_bswap16(rec->beS);
    rec->beT = __builtin_bswap16(rec->beT);
    rec->beU = __builtin_bswap16(rec->beU);
    rec->beV = __builtin_bswap16(rec->beV);
    rec->beW = __builtin_bswap16(rec->beW);
    rec->beX = __builtin_bswap16(rec->beX);
    rec->beY = __builtin_bswap16(rec->beY);
    rec->beZ = __builtin_bswap16(rec->beZ);
    rec->beAa = __builtin_bswap16(rec->beAa);
    rec->beAb = __builtin_bswap16(rec->beAb);
    rec->beAc = __builtin_bswap16(rec->beAc);
    rec->beAd = __builtin_bswap16(rec->beAd);
    rec->beAe = __builtin_bswap16(rec->beAe);
    rec->beAf = __builtin_bswap16(rec->beAf);
    rec->beAg = __builtin_bswap16(rec->beAg);
    rec->beAh = __builtin_bswap16(rec->beAh);
    rec->beAi = __builtin_bswap16(rec->beAi);
    rec->beAj = __builtin_bswap16(rec->beAj);
    rec->beAk = __builtin_bswap16(rec->beAk);
    rec->beAl = __builtin_bswap16(rec->beAl);
    rec->beAm = __builtin_bswap16(rec->beAm);
    rec->beAn = __builtin_bswap16(rec->beAn);
    rec->beAo = __builtin_bswap16(rec->beAo);
    rec->beAp = __builtin_bswap16(rec->beAp);
    rec->beAq = __builtin_bswap16(rec->beAq);
    rec->beAr = __builtin_bswap16(rec->beAr);
    rec->beAs = __builtin_bswap16(rec->beAs);
    rec->beAt = __builtin_bswap16(rec->beAt);
    rec->beAu = __builtin_bswap16(rec->beAu);
    rec->beAv = __builtin_bswap16(rec->beAv);
    rec->beAw = __builtin_bswap16(rec->beAw);
    rec->beAx = __builtin_bswap16(rec->beAx);
    rec->beAy = __builtin_bswap16(rec->beAy);
    rec->beAz = __builtin_bswap16(rec->beAz);
    rec->beBa = __builtin_bswap16(rec->beBa);
    rec->beBb = __builtin_bswap16(rec->beBb);
    rec->beBc = __builtin_bswap16(rec->beBc);
    rec->beBd = __builtin_bswap16(rec->beBd);
    rec->beBe = __builtin_bswap16(rec->beBe);
    rec->beBf = __builtin_bswap16(rec->beBf);
    rec->beBg = __builtin_bswap16(rec->beBg);
    rec->beBh = __builtin_bswap16(rec->beBh);
    rec->beBi = __builtin_bswap16(rec->beBi);
    rec->beBj = __builtin_bswap16(rec->beBj);
    return rec;
}

fldBe16Medium *fldSwapBe16Medium(fldBe16Medium *rec)
{
    rec->headA = __builtin_bswap16(rec->headA);
    rec->headB = __builtin_bswap16(rec->headB);
    rec->headC = __builtin_bswap16(rec->headC);
    rec->headD = __builtin_bswap16(rec->headD);
    rec->headE = __builtin_bswap16(rec->headE);
    rec->headF = __builtin_bswap16(rec->headF);
    rec->headG = __builtin_bswap16(rec->headG);
    rec->headH = __builtin_bswap16(rec->headH);
    rec->headI = __builtin_bswap16(rec->headI);
    rec->headJ = __builtin_bswap16(rec->headJ);
    rec->headK = __builtin_bswap16(rec->headK);
    rec->rowAFirst = __builtin_bswap16(rec->rowAFirst);
    rec->rowASecond = __builtin_bswap16(rec->rowASecond);
    rec->rowAThird = __builtin_bswap16(rec->rowAThird);
    rec->rowBFirst = __builtin_bswap16(rec->rowBFirst);
    rec->rowBSecond = __builtin_bswap16(rec->rowBSecond);
    rec->rowBThird = __builtin_bswap16(rec->rowBThird);
    rec->rowCFirst = __builtin_bswap16(rec->rowCFirst);
    rec->rowCSecond = __builtin_bswap16(rec->rowCSecond);
    rec->rowCThird = __builtin_bswap16(rec->rowCThird);
    rec->rowDFirst = __builtin_bswap16(rec->rowDFirst);
    rec->rowDSecond = __builtin_bswap16(rec->rowDSecond);
    rec->rowDThird = __builtin_bswap16(rec->rowDThird);
    rec->rowEFirst = __builtin_bswap16(rec->rowEFirst);
    rec->rowESecond = __builtin_bswap16(rec->rowESecond);
    rec->rowEThird = __builtin_bswap16(rec->rowEThird);
    rec->rowFFirst = __builtin_bswap16(rec->rowFFirst);
    rec->rowFSecond = __builtin_bswap16(rec->rowFSecond);
    rec->rowFThird = __builtin_bswap16(rec->rowFThird);
    rec->rowGFirst = __builtin_bswap16(rec->rowGFirst);
    rec->rowGSecond = __builtin_bswap16(rec->rowGSecond);
    rec->rowGThird = __builtin_bswap16(rec->rowGThird);
    rec->rowHFirst = __builtin_bswap16(rec->rowHFirst);
    rec->rowHSecond = __builtin_bswap16(rec->rowHSecond);
    rec->rowHThird = __builtin_bswap16(rec->rowHThird);
    rec->rowIFirst = __builtin_bswap16(rec->rowIFirst);
    rec->rowISecond = __builtin_bswap16(rec->rowISecond);
    rec->rowIThird = __builtin_bswap16(rec->rowIThird);
    rec->rowJFirst = __builtin_bswap16(rec->rowJFirst);
    rec->rowJSecond = __builtin_bswap16(rec->rowJSecond);
    rec->rowJThird = __builtin_bswap16(rec->rowJThird);
    rec->rowKFirst = __builtin_bswap16(rec->rowKFirst);
    rec->rowKSecond = __builtin_bswap16(rec->rowKSecond);
    rec->rowKThird = __builtin_bswap16(rec->rowKThird);
    rec->rowLFirst = __builtin_bswap16(rec->rowLFirst);
    rec->rowLSecond = __builtin_bswap16(rec->rowLSecond);
    rec->rowLThird = __builtin_bswap16(rec->rowLThird);
    rec->rowMFirst = __builtin_bswap16(rec->rowMFirst);
    rec->rowMSecond = __builtin_bswap16(rec->rowMSecond);
    rec->rowMThird = __builtin_bswap16(rec->rowMThird);
    rec->rowNFirst = __builtin_bswap16(rec->rowNFirst);
    rec->rowNSecond = __builtin_bswap16(rec->rowNSecond);
    rec->rowNThird = __builtin_bswap16(rec->rowNThird);
    rec->tailA = __builtin_bswap16(rec->tailA);
    rec->tailB = __builtin_bswap16(rec->tailB);
    rec->tailC = __builtin_bswap16(rec->tailC);
    rec->tailD = __builtin_bswap16(rec->tailD);
    return rec;
}

u32 *fldSwapBe32Ptr(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

void fldNoopVoidAlt(s64)
{
}

fldBe16Six *fldSwapBe16Six(fldBe16Six *rec)
{
    rec->headA = __builtin_bswap16(rec->headA);
    rec->headB = __builtin_bswap16(rec->headB);
    rec->headC = __builtin_bswap16(rec->headC);
    rec->headD = __builtin_bswap16(rec->headD);
    rec->headE = __builtin_bswap16(rec->headE);
    rec->headF = __builtin_bswap16(rec->headF);
    return rec;
}

INCLUDE_ASM(fldSwapBe32Then16);
fldBe16Sparse *fldSwapBe16Sparse(fldBe16Sparse *rec)
{
    rec->headA = __builtin_bswap16(rec->headA);
    rec->headB = __builtin_bswap16(rec->headB);
    rec->tailA = __builtin_bswap16(rec->tailA);
    rec->tailB = __builtin_bswap16(rec->tailB);
    rec->tailC = __builtin_bswap16(rec->tailC);
    rec->tailD = __builtin_bswap16(rec->tailD);
    rec->tailE = __builtin_bswap16(rec->tailE);
    rec->tailF = __builtin_bswap16(rec->tailF);
    rec->tailG = __builtin_bswap16(rec->tailG);
    rec->tailH = __builtin_bswap16(rec->tailH);
    return rec;
}

void fldSwapNop(s64)
{
}

u32 *fldSwapWordRecord(fldSwapWordRecord_t *pRecord)
{
    pRecord->wordB = __builtin_bswap32(pRecord->wordB);
    pRecord->wordC = __builtin_bswap32(pRecord->wordC);
    pRecord->wordA = __builtin_bswap32(pRecord->wordA);
    return &pRecord->head;
}

u16 *fldSwapHalfRecord(fldSwapHalfRecord_t *pRecord)
{
    pRecord->wordA = __builtin_bswap32(pRecord->wordA);
    pRecord->halfA = __builtin_bswap16(pRecord->halfA);
    pRecord->halfB = __builtin_bswap16(pRecord->halfB);
    pRecord->halfC = __builtin_bswap16(pRecord->halfC);
    return (u16 *)&pRecord->halfA;
}

#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldSwapHalfPair(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
INCLUDE_ASM(fldSwapHalfPair);
#endif

void fldSwapSkip(s64)
{
}

u16 *fldSwapHalfword(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

#ifdef NON_MATCHING
// 14/20 words differ
u16 *fldSwapMixedRecord(fldSwapMixedRecord_t *pRecord)
{
    pRecord->halfA = __builtin_bswap16(pRecord->halfA);
    pRecord->halfB = __builtin_bswap16(pRecord->halfB);
    pRecord->halfC = __builtin_bswap16(pRecord->halfC);
    pRecord->wordA = __builtin_bswap32(pRecord->wordA);
    pRecord->wordB = __builtin_bswap32(pRecord->wordB);
    return (u16 *)&pRecord->halfA;
}

#else
INCLUDE_ASM(fldSwapMixedRecord);
#endif

#ifdef NON_MATCHING
// 3/16 words differ
u16 *fldSwapShortRecord(fldSwapShortRecord_t *pRecord)
{
    s16 halfA = __builtin_bswap16(pRecord->halfA);
    s16 halfB = __builtin_bswap16(pRecord->halfB);
    s32 wordA = __builtin_bswap32(pRecord->wordA);
    s32 wordB = __builtin_bswap32(pRecord->wordB);

    pRecord->halfA = halfA;
    pRecord->halfB = halfB;
    pRecord->wordA = wordA;
    pRecord->wordB = wordB;
    return (u16 *)&pRecord->halfA;
}

#else
INCLUDE_ASM(fldSwapShortRecord);
#endif

#ifdef NON_MATCHING
// 3/16 words differ
u16 *fldSwapShortRecordCopy(fldSwapShortRecord_t *pRecord)
{
    s16 halfA = __builtin_bswap16(pRecord->halfA);
    s16 halfB = __builtin_bswap16(pRecord->halfB);
    s32 wordA = __builtin_bswap32(pRecord->wordA);
    s32 wordB = __builtin_bswap32(pRecord->wordB);

    pRecord->halfA = halfA;
    pRecord->halfB = halfB;
    pRecord->wordA = wordA;
    pRecord->wordB = wordB;
    return (u16 *)&pRecord->halfA;
}

#else
INCLUDE_ASM(fldSwapShortRecordCopy);
#endif

void fldSwapVoidSkip(s64)
{
}

s64 fldSwapHalfTable(void *pData)
{
    u16 *p = (u16 *)pData;
    p[1] = __builtin_bswap16(p[1]);
    p[3] = __builtin_bswap16(p[3]);
    p[5] = __builtin_bswap16(p[5]);
    p[7] = __builtin_bswap16(p[7]);
    p[9] = __builtin_bswap16(p[9]);
    p[11] = __builtin_bswap16(p[11]);
    p[13] = __builtin_bswap16(p[13]);
    p[15] = __builtin_bswap16(p[15]);
    p[17] = __builtin_bswap16(p[17]);
    p[19] = __builtin_bswap16(p[19]);
    return (s64)pData;
}

#ifdef NON_MATCHING
// 9/12 words differ
u16 *fldSwapPairWord(fldSwapPairWord_t *pRecord)
{
    pRecord->halfA = __builtin_bswap16(pRecord->halfA);
    pRecord->halfB = __builtin_bswap16(pRecord->halfB);
    pRecord->wordA = __builtin_bswap32(pRecord->wordA);
    return (u16 *)&pRecord->halfA;
}

#else
INCLUDE_ASM(fldSwapPairWord);
#endif

void fldSwapStub(s64)
{
}

u16 *fldSwapHalfArray(fldSwapHalfArray_t *pArray)
{
    pArray->halfA = __builtin_bswap16(pArray->halfA);
    pArray->halfB = __builtin_bswap16(pArray->halfB);
    pArray->halfC = __builtin_bswap16(pArray->halfC);
    pArray->halfD = __builtin_bswap16(pArray->halfD);
    pArray->halfE = __builtin_bswap16(pArray->halfE);
    return (u16 *)&pArray->halfA;
}

void fldSwapStubAlt(s64)
{
}

u16 *fldSwapHalfBlock(fldSwapHalfBlock_t *pBlock)
{
    pBlock->halfA = __builtin_bswap16(pBlock->halfA);
    pBlock->halfB = __builtin_bswap16(pBlock->halfB);
    pBlock->halfC = __builtin_bswap16(pBlock->halfC);
    pBlock->halfD = __builtin_bswap16(pBlock->halfD);
    pBlock->halfE = __builtin_bswap16(pBlock->halfE);
    pBlock->halfF = __builtin_bswap16(pBlock->halfF);
    pBlock->halfG = __builtin_bswap16(pBlock->halfG);
    pBlock->halfH = __builtin_bswap16(pBlock->halfH);
    return (u16 *)&pBlock->halfA;
}

INCLUDE_ASM(fldSwapWordHalfRecord);
#ifdef NON_MATCHING
// 4/8 words differ
u16 *fldSwapLeadRecord(fldSwapLeadRecord_t *pRecord)
{
    pRecord->tieBreak = __builtin_bswap16(pRecord->tieBreak);
    pRecord->sortKey = __builtin_bswap32(pRecord->sortKey);
    return (u16 *)&pRecord->tieBreak;
}

#else
INCLUDE_ASM(fldSwapLeadRecord);
#endif

#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldSwapHalfWordPair(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
INCLUDE_ASM(fldSwapHalfWordPair);
#endif

void fldSwapNopTail(s64)
{
}

INCLUDE_ASM(fldRecordsEndianSwap);
#ifdef NON_MATCHING
// 64/65 words differ
fldEntryHeader *fldEntryHeaderEndianSwap(fldEntryHeader *pHeader)
{
    s32 dataOffset = __builtin_bswap32(pHeader->dataOffset);
    pHeader->kind = __builtin_bswap16(pHeader->kind);
    pHeader->flags = __builtin_bswap16(pHeader->flags);
    pHeader->dataOffset = dataOffset;
    pHeader->dataSize = __builtin_bswap32(pHeader->dataSize);
    s16 count = __builtin_bswap16(pHeader->count);
    pHeader->typeId = __builtin_bswap16(pHeader->typeId);
    pHeader->subType = __builtin_bswap16(pHeader->subType);
    pHeader->listNum = __builtin_bswap16(pHeader->listNum);
    pHeader->listIndex = __builtin_bswap16(pHeader->listIndex);
    pHeader->count = count;
    s32 timeStart = __builtin_bswap32(pHeader->timeStart);
    pHeader->attrs = __builtin_bswap32(pHeader->attrs);
    pHeader->timeStart = timeStart;
    s32 scaleX = pHeader->scaleX;
    s32 timeEnd = __builtin_bswap32(pHeader->timeEnd);
    s32 colorR = __builtin_bswap32(pHeader->colorR);
    pHeader->angle = __builtin_bswap32(pHeader->angle);
    pHeader->colorR = colorR;
    pHeader->timeEnd = timeEnd;
    pHeader->scaleX = __builtin_bswap32(scaleX);
    s32 posZ = pHeader->posZ;
    s32 scaleY = __builtin_bswap32(pHeader->scaleY);
    s32 colorB = __builtin_bswap32(pHeader->colorB);
    pHeader->colorG = __builtin_bswap32(pHeader->colorG);
    pHeader->colorB = colorB;
    pHeader->scaleY = scaleY;
    pHeader->posZ = __builtin_bswap32(posZ);
    s32 xOffset = __builtin_bswap32(pHeader->xOffset);
    pHeader->colorA = __builtin_bswap32(pHeader->colorA);
    pHeader->xOffset = xOffset;
    s32 zOffset = __builtin_bswap32(pHeader->zOffset);
    pHeader->yOffset = __builtin_bswap32(pHeader->yOffset);
    pHeader->zOffset = zOffset;
    s32 duration = __builtin_bswap32(pHeader->duration);
    pHeader->delay = __builtin_bswap32(pHeader->delay);
    pHeader->duration = duration;
    return pHeader;
}

#else
INCLUDE_ASM(fldEntryHeaderEndianSwap);
#endif

u32 *fldWordEndianSwap_0(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
u16 *fldPairEndianSwap(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return (u16 *)&pPos->major;
}

#else
INCLUDE_ASM(fldPairEndianSwap);
#endif

u16 *fldHalfTableEndianSwap(fldHalfTable *pTable)
{
    pTable->entryA = __builtin_bswap16(pTable->entryA);
    pTable->entryB = __builtin_bswap16(pTable->entryB);
    pTable->entryC = __builtin_bswap16(pTable->entryC);
    pTable->entryD = __builtin_bswap16(pTable->entryD);
    pTable->entryE = __builtin_bswap16(pTable->entryE);
    pTable->entryF = __builtin_bswap16(pTable->entryF);
    pTable->entryG = __builtin_bswap16(pTable->entryG);
    pTable->entryH = __builtin_bswap16(pTable->entryH);
    pTable->entryI = __builtin_bswap16(pTable->entryI);
    pTable->entryJ = __builtin_bswap16(pTable->entryJ);
    pTable->entryK = __builtin_bswap16(pTable->entryK);
    pTable->entryL = __builtin_bswap16(pTable->entryL);
    pTable->entryM = __builtin_bswap16(pTable->entryM);
    pTable->entryN = __builtin_bswap16(pTable->entryN);
    pTable->entryO = __builtin_bswap16(pTable->entryO);
    pTable->entryP = __builtin_bswap16(pTable->entryP);
    pTable->entryQ = __builtin_bswap16(pTable->entryQ);
    pTable->entryR = __builtin_bswap16(pTable->entryR);
    pTable->entryS = __builtin_bswap16(pTable->entryS);
    pTable->entryT = __builtin_bswap16(pTable->entryT);
    pTable->entryU = __builtin_bswap16(pTable->entryU);
    pTable->entryV = __builtin_bswap16(pTable->entryV);
    return (u16 *)&pTable->entryA;
}

#ifdef NON_MATCHING
// 4/41 words differ
u16 *fldMixedRecordEndianSwap(fldMixedRecord *pRecord)
{
    pRecord->startTime = __builtin_bswap32(pRecord->startTime);
    pRecord->startValue = __builtin_bswap32(pRecord->startValue);
    pRecord->endTime = __builtin_bswap32(pRecord->endTime);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->kind = __builtin_bswap16(pRecord->kind);
    pRecord->flags = __builtin_bswap16(pRecord->flags);
    pRecord->endValue = __builtin_bswap32(pRecord->endValue);
    pRecord->midTime = __builtin_bswap32(pRecord->midTime);
    pRecord->midValue = __builtin_bswap32(pRecord->midValue);
    pRecord->stepTime = __builtin_bswap32(pRecord->stepTime);
    pRecord->stepValue = __builtin_bswap32(pRecord->stepValue);
    pRecord->holdTime = __builtin_bswap32(pRecord->holdTime);
    pRecord->holdValue = __builtin_bswap32(pRecord->holdValue);
    pRecord->tailFlags = __builtin_bswap16(pRecord->tailFlags);
    pRecord->tailTime = __builtin_bswap32(pRecord->tailTime);
    pRecord->tailValue = __builtin_bswap32(pRecord->tailValue);
    return (u16 *)&pRecord->count;
}

#else
INCLUDE_ASM(fldMixedRecordEndianSwap);
#endif

#ifdef NON_MATCHING
// 5/12 words differ
u16 *fldMiniRecordEndianSwap(fldSwapPairWord_t *pRecord)
{
    pRecord->halfA = __builtin_bswap16(pRecord->halfA);
    pRecord->halfB = __builtin_bswap16(pRecord->halfB);
    pRecord->wordA = __builtin_bswap32(pRecord->wordA);
    return (u16 *)&pRecord->halfA;
}

#else
INCLUDE_ASM(fldMiniRecordEndianSwap);
#endif

u16 *fldTripleEndianSwap(fldShortVector * pVec)
{
    pVec->x = __builtin_bswap16(pVec->x);
    pVec->y = __builtin_bswap16(pVec->y);
    pVec->z = __builtin_bswap16(pVec->z);
    return (u16 *)&pVec->x;
}

INCLUDE_ASM(fldBigRecordEndianSwap);
u32 *fldLongEndianSwap(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

u32 *fldIntEndianSwap(u32 * result)
{
    *result = __builtin_bswap32(*result);
    return result;
}

s32 fldReturnZero()
{
    return 0;
}

void fldNop()
{
}

void fldCrowdModelReadPauseCancel(void *pCrowd, bool bPause)
{
}

void fldGayaEffectSet(s32 effect)
{
    switch (effect)
    {
    case 1:
        fldGayaEffectId = 28;
        break;
    case 2:
        fldGayaEffectId = 29;
        break;
    case 3:
        fldGayaEffectId = 30;
        break;
    default:
        fldGayaEffectId = 0;
        break;
    }
}

INCLUDE_ASM(fldIsEventDay);
INCLUDE_ASM(fldLocalCheckCalendarEnable);
