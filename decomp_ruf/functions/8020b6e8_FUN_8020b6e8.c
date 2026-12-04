// ===== 8020b6e8 FUN_8020b6e8 =====

void FUN_8020b6e8(int param_1)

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
  uVar3 = (uint)DAT_80492821;
  uVar5 = (uint)DAT_80492824;
  uVar4 = (uint)DAT_80492825;
  if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
     ((int)((byte)(&DAT_8034fd7b)[uVar3 * 5] - 1) <= (int)uVar5)) {
    if (uVar4 < 0x1e) {
      *(float *)(param_1 + 0xac) = FLOAT_8057678c;
    }
    else {
      *(float *)(param_1 + 0xac) =
           (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80576798) / FLOAT_80576788;
    }
  }
  else if ((uVar5 < (byte)(&DAT_8034fd7c)[uVar3 * 5]) &&
          ((int)((byte)(&DAT_8034fd7c)[uVar3 * 5] - 1) <= (int)uVar5)) {
    if (uVar4 < 0x1e) {
      *(float *)(param_1 + 0xac) = FLOAT_80576790;
    }
    else {
      *(float *)(param_1 + 0xac) =
           FLOAT_80576790 -
           (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80576798) / FLOAT_80576788;
    }
  }
  else if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
          ((int)((byte)(&DAT_8034fd7c)[uVar3 * 5] - 1) <= (int)uVar5)) {
    *(float *)(param_1 + 0xac) = FLOAT_8057678c;
  }
  else {
    *(float *)(param_1 + 0xac) = FLOAT_80576790;
  }
  return;
}
