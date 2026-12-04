// ===== 8026c3b0 FUN_8026c3b0 =====

int FUN_8026c3b0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  do {
    iVar2 = FUN_8026d5c0(param_1,iVar2);
    if (iVar2 == 0) {
      return 0;
    }
  } while ((param_2 < *(uint *)(iVar2 + 0x18)) || (*(uint *)(iVar2 + 0x1c) <= param_2));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar2 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar1 = 0;
      goto LAB_8026c4a0;
    }
  } while ((param_2 < *(uint *)(iVar4 + 0x18)) || (*(uint *)(iVar4 + 0x1c) <= param_2));
  iVar3 = 0;
  do {
    iVar3 = FUN_8026d5c0((undefined4 *)(iVar4 + 0xc),iVar3);
    if (iVar3 == 0) {
      iVar1 = 0;
      goto LAB_8026c470;
    }
  } while ((param_2 < *(uint *)(iVar3 + 0x18)) || (*(uint *)(iVar3 + 0x1c) <= param_2));
  iVar1 = FUN_8026c3b0((undefined4 *)(iVar3 + 0xc),param_2);
  if (iVar1 == 0) {
    iVar1 = iVar3;
  }
LAB_8026c470:
  if (iVar1 == 0) {
    iVar1 = iVar4;
  }
LAB_8026c4a0:
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}
