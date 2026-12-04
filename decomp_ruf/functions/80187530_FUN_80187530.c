// ===== 80187530 FUN_80187530 =====

void FUN_80187530(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float local_28;
  float local_24;
  float local_20;
  
  iVar4 = param_1[0x2ae];
  if (iVar4 < 0xa4) {
    if (0x1e < iVar4) {
      iVar4 = iVar4 + -0x1e;
      iVar2 = iVar4 / 0xe + (iVar4 >> 0x1f);
      iVar2 = iVar4 + (iVar2 - (iVar2 >> 0x1f)) * -0xe;
      if (iVar2 == 0) {
        local_20 = FLOAT_805751f4;
        local_24 = FLOAT_805751f4;
        local_28 = FLOAT_805751f4;
        FUN_80079000((double)FLOAT_80575220,(double)FLOAT_805751f0,&local_28);
        pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        FUN_80234380(&local_28,pfVar3,&local_28);
        param_1[0x2b1] = (int)local_28;
        param_1[0x2b2] = (int)local_24;
        param_1[0x2b3] = (int)local_20;
        FUN_800d783c(0xa1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if ((0xe < iVar4) && (iVar2 == 6)) {
        iVar4 = 0;
        iVar2 = 5;
        piVar5 = param_1;
        do {
          bVar1 = false;
          if ((piVar5[0x406] != 0) || (piVar5[0x3dc] != 0)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_80575224,(double)FLOAT_805751d4,
                         (double)(float)param_1[0x2b4],(int)(param_1 + iVar4 * 0x3d + 0x3ca),
                         param_1 + 0x2b1,0x40808a,0,param_1);
            break;
          }
          piVar5 = piVar5 + 0x3d;
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + 1;
  }
  else {
    FUN_801867a0(param_1,0xb);
  }
  return;
}
