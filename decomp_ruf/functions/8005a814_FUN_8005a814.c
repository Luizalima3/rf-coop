// ===== 8005a814 FUN_8005a814 =====

void FUN_8005a814(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 0x10) != 0) {
    FUN_8008bf34(-0x7fb92738);
    FUN_800914c4(-0x7fb8e130);
  }
  if ((param_2 & 0x20) != 0) {
    puVar4 = DAT_8046adec;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x1d] < 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
  }
  if ((param_2 & 2) != 0) {
    if ((DAT_80571140 != (int *)0x0) && (DAT_80571140[0x27] < 0)) {
      (**(code **)(*DAT_80571140 + 0x10))();
    }
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_804863d8 + 0x10))();
  }
  if ((param_2 & 2) != 0) {
    puVar4 = DAT_8046b7e4;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x27] < 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
    FUN_8020e4e4();
  }
  if ((param_2 & 4) != 0) {
    puVar4 = DAT_8046ad74;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = (int *)puVar4[2];
      puVar4 = puVar3;
      if ((piVar2[0x27] < 0) && (iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar1 == 0)) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
    }
  }
  if ((param_2 & 0x10) != 0) {
    puVar4 = DAT_8046adc4;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x1f] != 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
  }
  if ((param_2 & 0x40) != 0) {
    FUN_8017c28c((undefined4 *)&DAT_80475e24);
  }
  return;
}
