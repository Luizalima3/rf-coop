// ===== 802c2530 FUN_802c2530 =====

/* WARNING: Removing unreachable block (ram,0x802c25e4) */

void FUN_802c2530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_9 + 0x3c) == 0) {
    iVar2 = 2;
    if (*(int *)(param_9 + 0x10) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 1) {
    uVar1 = FUN_8026cd2c(*(int *)(param_9 + 0x10),*(int *)(param_9 + 0x2c),0);
    FUN_8026d4b0((int *)&DAT_80547480,uVar1,0x20);
    PTR_DAT_80398d8c = &DAT_80547480;
  }
  if (*(undefined **)(param_9 + 0x3c) == (undefined *)0x0) {
    uVar1 = 2;
    if (*(int *)(param_9 + 0x10) != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 1) {
    DAT_805474e0 = PTR_DAT_80398d8c;
  }
  else if (uVar1 == 0) {
    PTR_DAT_80398d8c = *(undefined **)(param_9 + 0x3c);
    DAT_805474e0 = *(undefined **)(param_9 + 0x3c);
  }
  else if (uVar1 < 3) {
    PTR_DAT_80398d8c = DAT_805474e0;
  }
  uVar3 = FUN_802c2ac8(param_9);
  FUN_802c2b14();
  FUN_802c2b20(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
