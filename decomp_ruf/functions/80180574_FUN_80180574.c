// ===== 80180574 FUN_80180574 =====

void FUN_80180574(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  double dVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if ((DAT_805706e0 == 4) && (DAT_805711ec == 0)) {
    if (param_1[0x2b] == 1) {
      if (DAT_804863d8[0xa4] != 0xb) {
        FUN_800c42fc(DAT_804863d8);
        param_1[0x3f] = 0x52;
      }
      FUN_80180768(param_1);
      iVar1 = DAT_805710e0 * 0x6d0;
      *(int *)(&DAT_803d1aa0 + iVar1) = param_1[0x57];
      *(int *)(&DAT_803d1a98 + iVar1) = param_1[0x58];
      *(int *)(&DAT_803d1a9c + iVar1) = param_1[0x59];
    }
    else {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      local_10 = pfVar3[2];
      dVar4 = (double)FUN_80089fc8((double)local_18,(double)local_10,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_14 = (float)dVar4;
      FUN_80182984((int)param_1,(int)&local_18);
      param_1[1] = (int)local_18;
      param_1[2] = (int)local_14;
      param_1[3] = (int)local_10;
      FUN_80182cbc((int)param_1,1);
    }
    FUN_80084004((int)param_1);
    if (param_1[0x30] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80185f70(param_1[0x30],puVar2);
    }
    if (param_1[0x31] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80185f70(param_1[0x31],puVar2);
    }
    if (param_1[99] == -1) {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar1 = FUN_8010a85c(-0x7fb46260,param_1[100],pfVar3);
      param_1[99] = iVar1;
    }
    else {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80120914((int *)&DAT_804b9e80,param_1[99],pfVar3);
    }
  }
  return;
}
