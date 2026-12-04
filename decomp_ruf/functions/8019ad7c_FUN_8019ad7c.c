// ===== 8019ad7c FUN_8019ad7c =====

void FUN_8019ad7c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  short sVar4;
  uint unaff_r27;
  int iVar5;
  short unaff_r31;
  undefined8 uVar6;
  float local_28;
  float local_24;
  float local_20;
  
  uVar6 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = 0;
  sVar4 = 1;
  if ((DAT_80499094 & 8) != 0) {
    sVar4 = 2;
  }
  if ((DAT_80499094 & 4) != 0) {
    sVar4 = sVar4 * 3;
  }
  if (DAT_8057117c == 7) {
    unaff_r31 = sVar4 * 900;
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar1 = 300;
    }
    else {
      uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 0xd2;
    }
    unaff_r27 = uVar1 & 0xffff;
    iVar5 = FUN_80081c68(9,unaff_r27);
  }
  else if (DAT_8057117c < 7) {
    if (DAT_8057117c < 6) {
      if (-1 < DAT_8057117c) {
        unaff_r31 = sVar4 * 600;
        if (*(int *)(iVar2 + 0x40) == 0) {
          uVar1 = 600;
        }
        else {
          uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 100;
        }
        unaff_r27 = uVar1 & 0xffff;
        iVar5 = FUN_80081c68(6,unaff_r27);
        iVar2 = FUN_8014d9a4(0x44);
        if (iVar2 == 0) {
          uVar1 = DAT_8049b18a + 1;
          if (0xff < uVar1) {
            uVar1 = 0xff;
          }
          DAT_8049b18a = (ushort)uVar1;
          FUN_8014d9dc(0x44,1);
        }
      }
    }
    else {
      unaff_r31 = sVar4 * 900;
      if (*(int *)(iVar2 + 0x40) == 0) {
        uVar1 = 300;
      }
      else {
        uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 0x8c;
      }
      unaff_r27 = uVar1 & 0xffff;
      iVar5 = FUN_80081c68(8,unaff_r27);
    }
  }
  else if (DAT_8057117c < 9) {
    unaff_r31 = sVar4 * 600;
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar1 = 300;
    }
    else {
      uVar1 = (*(char *)(iVar2 + 0x24) + 9) * 100;
    }
    unaff_r27 = uVar1 & 0xffff;
    iVar5 = FUN_80081c68(7,unaff_r27);
  }
  if (iVar5 != 0) {
    local_20 = FLOAT_80575678;
    local_24 = FLOAT_80575678;
    local_28 = FLOAT_80575678;
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar3;
    local_20 = pfVar3[2];
    local_24 = pfVar3[1] + FLOAT_805756a4 + (float)DAT_804863d8[0x2d];
    FUN_800d783c(0x2e,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (((short *)uVar6 != (short *)0x0) && (param_3 != (undefined2 *)0x0)) {
    *(short *)uVar6 = unaff_r31;
    *param_3 = (short)unaff_r27;
  }
  FUN_80255a58();
  return;
}
