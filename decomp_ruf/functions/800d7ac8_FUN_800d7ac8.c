// ===== 800d7ac8 FUN_800d7ac8 =====

int FUN_800d7ac8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 < 6) {
    piVar5 = (int *)(DAT_804863d8 + 0x54c);
    local_28 = DAT_804890c8;
    local_24 = DAT_804890cc;
    local_20 = DAT_804890d0;
    local_34 = DAT_804890c8;
    local_30 = DAT_804890cc;
    local_2c = DAT_804890d0;
    if (piVar5 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_28,200,&DAT_804890c8);
      iVar4 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_34,0xc9,&DAT_804890c8);
      if ((iVar3 != 0) && (iVar4 != 0)) {
        iVar3 = FUN_800d7c30();
        return iVar3;
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_800d7c30();
    uVar1 = param_2[1];
    *(undefined4 *)(iVar3 + 0x3c) = *param_2;
    uVar2 = param_2[2];
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    uVar1 = *param_3;
    *(undefined4 *)(iVar3 + 0x44) = uVar2;
    uVar2 = param_3[1];
    *(undefined4 *)(iVar3 + 0x48) = uVar1;
    uVar1 = param_3[2];
    *(undefined4 *)(iVar3 + 0x4c) = uVar2;
    *(undefined4 *)(iVar3 + 0x50) = uVar1;
  }
  return iVar3;
}
