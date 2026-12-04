// ===== 8009c594 FUN_8009c594 =====

undefined4 FUN_8009c594(int param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (((*(int *)(param_1 + 0x14) == 0) || (*(uint *)(param_1 + 0x18) < uVar1)) ||
       (*(uint *)(param_1 + 0x18) - uVar1 < param_2)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      }
    }
    else {
      uVar3 = 1;
      *(uint *)(param_1 + 0x1c) = uVar1 + param_2;
    }
  }
  return uVar3;
}
