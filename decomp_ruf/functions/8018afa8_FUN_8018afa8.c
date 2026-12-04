// ===== 8018afa8 FUN_8018afa8 =====

void FUN_8018afa8(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = (*(uint *)(param_1 + 0x80) & 0x30000000) << 2;
    if ((iVar2 < 0) && (iVar2 < 0)) {
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x8000000;
    }
  }
  else {
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xf7ffffff;
  }
  FUN_8019893c(param_1);
  switch(*(undefined4 *)(param_1 + 0xb4)) {
  case 2:
    FUN_8018b26c(param_1);
    break;
  case 6:
    uVar3 = (uint)DAT_80492821;
    uVar5 = (uint)DAT_80492824;
    uVar4 = (uint)DAT_80492825;
    if ((uVar5 < (byte)(&DAT_8034fd7a)[uVar3 * 5]) &&
       ((int)((byte)(&DAT_8034fd7a)[uVar3 * 5] - 1) <= (int)uVar5)) {
      if (uVar4 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_80575288;
      }
      else {
        *(float *)(param_1 + 0xac) =
             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
            ((int)((byte)(&DAT_8034fd7b)[uVar3 * 5] - 1) <= (int)uVar5)) {
      if (uVar4 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_8057528c;
      }
      else {
        *(float *)(param_1 + 0xac) =
             FLOAT_8057528c -
             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((uVar5 < (byte)(&DAT_8034fd7a)[uVar3 * 5]) ||
            ((int)((byte)(&DAT_8034fd7a)[uVar3 * 5] - 1) <= (int)uVar5)) {
      *(float *)(param_1 + 0xac) = FLOAT_80575288;
    }
    else {
      *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    }
    break;
  case 8:
    uVar3 = (uint)DAT_80492825;
    if ((DAT_80492824 < 6) && (4 < DAT_80492824)) {
      if (uVar3 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_80575288;
      }
      else {
        *(float *)(param_1 + 0xac) =
             (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((DAT_80492824 < 0xb) && (9 < DAT_80492824)) {
      if (uVar3 < 0x1e) {
        *(float *)(param_1 + 0xac) = FLOAT_8057528c;
      }
      else {
        *(float *)(param_1 + 0xac) =
             FLOAT_8057528c -
             (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80575298) / FLOAT_80575290;
      }
    }
    else if ((DAT_80492824 < 6) || (10 < DAT_80492824)) {
      *(float *)(param_1 + 0xac) = FLOAT_80575288;
    }
    else {
      *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    }
    break;
  case 9:
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
  }
  return;
}
