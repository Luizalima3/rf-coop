// ===== 8009af50 FUN_8009af50 =====

undefined4
FUN_8009af50(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_28;
  uint local_24 [4];
  
  uVar4 = 0;
  if (param_4 == 1) {
    iVar3 = *(int *)(param_1 + 0x70);
    uVar1 = *(uint *)(param_1 + 0x6c);
  }
  else {
    if (param_4 != 2) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x80);
    uVar1 = *(uint *)(param_1 + 0x7c);
  }
  if (param_5 < uVar1) {
    uVar1 = iVar3 + param_5 * 8;
    FUN_8009ace8(&local_28,local_24,uVar1,8,*(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar3 = *(int *)(param_1 + 0xa4) + (uVar1 - local_28);
    cVar2 = (**(code **)(param_1 + 0x10))
                      (*(int *)(param_1 + 0xa4),uVar1,local_24[0],*(undefined4 *)(param_1 + 0x48));
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(param_1 + 4))(iVar3);
      *param_2 = uVar4;
      uVar4 = (**(code **)(param_1 + 4))(iVar3 + 4);
      *param_3 = uVar4;
      uVar4 = 1;
    }
  }
  return uVar4;
}
