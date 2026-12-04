// ===== 800a4340 FUN_800a4340 =====

int FUN_800a4340(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = DAT_804863d8;
  if ((param_1 < 0) || (0x20 < param_1)) {
    iVar4 = 0;
  }
  else if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = *param_2;
      *(undefined4 *)(DAT_804863d8 + 0x84) = uVar1;
      uVar2 = param_2[1];
      *(undefined4 *)(iVar4 + 0x88) = uVar2;
      uVar3 = param_2[2];
      *(undefined4 *)(iVar4 + 0x8c) = uVar3;
      *(undefined4 *)(iVar4 + 4) = uVar1;
      *(undefined4 *)(iVar4 + 8) = uVar2;
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
    }
  }
  else {
    iVar4 = FUN_80074e90(param_1);
    if (iVar4 == 0) {
      local_1c = FLOAT_80572ad8;
      local_18 = FLOAT_80572ad8;
      local_14 = FLOAT_80572ad8;
      if (param_2 != (undefined4 *)0x0) {
        local_1c = (float)*param_2;
        local_18 = (float)param_2[1];
        local_14 = (float)param_2[2];
      }
      local_28 = FLOAT_80572ad8;
      local_24 = FLOAT_80572ad8;
      local_20 = FLOAT_80572ad8;
      iVar4 = FUN_80072ac4(param_1,&local_1c,(int *)&local_28);
      if (param_1 == 0xb) {
        FUN_800a4340(0x18,(undefined4 *)0x0);
      }
    }
    else {
      iVar4 = (&DAT_804863d8)[param_1];
      if (param_2 != (undefined4 *)0x0) {
        uVar1 = *param_2;
        *(undefined4 *)(iVar4 + 0x84) = uVar1;
        uVar2 = param_2[1];
        *(undefined4 *)(iVar4 + 0x88) = uVar2;
        uVar3 = param_2[2];
        *(undefined4 *)(iVar4 + 0x8c) = uVar3;
        *(undefined4 *)(iVar4 + 4) = uVar1;
        *(undefined4 *)(iVar4 + 8) = uVar2;
        *(undefined4 *)(iVar4 + 0xc) = uVar3;
      }
    }
    FUN_800a4490(param_1);
  }
  return iVar4;
}
