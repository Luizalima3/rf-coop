// ===== 802f8f40 FUN_802f8f40 =====

void FUN_802f8f40(int *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  
  fVar1 = FLOAT_805775f0;
  iVar4 = *param_1;
  if (iVar4 != 2) {
    if (1 < iVar4) {
      if (iVar4 == 4) {
        param_1[1] = (int)((float)param_1[1] -
                          (float)param_1[3] *
                          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                                 DOUBLE_805775f8));
        return;
      }
      return;
    }
    if (iVar4 == 0) {
      if ((int)param_2 < 1) {
        return;
      }
      do {
        fVar2 = (float)param_1[1];
        param_1[1] = (int)(fVar2 * (float)param_1[4]);
        if (fVar1 < fVar2 * (float)param_1[4]) {
          param_1[1] = (int)FLOAT_805775ec;
          *param_1 = 1;
          *(undefined2 *)(param_1 + 6) = *(undefined2 *)((int)param_1 + 0x16);
          return;
        }
        param_2 = param_2 - 1;
      } while (param_2 != 0);
      return;
    }
    if (iVar4 < 0) {
      return;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    if ((int)param_2 < (int)(uint)uVar3) {
      *(ushort *)(param_1 + 6) = uVar3 - (short)param_2;
    }
    else {
      *(undefined2 *)(param_1 + 6) = 0;
      param_2 = param_2 - uVar3;
      *param_1 = 2;
    }
    if (*param_1 != 2) {
      return;
    }
  }
  fVar2 = (float)param_1[1] -
          (float)param_1[2] *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805775f8);
  fVar1 = (float)((double)CONCAT44(0x43300000,
                                   (int)*(short *)(&DAT_80349b88 + (uint)*(byte *)(param_1 + 5) * 2)
                                   ^ 0x80000000) - DOUBLE_805775f8);
  param_1[1] = (int)fVar2;
  if (fVar2 < fVar1) {
    param_1[1] = (int)fVar1;
    *param_1 = 3;
  }
  return;
}
