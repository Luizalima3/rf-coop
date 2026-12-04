// ===== 801dd68c FUN_801dd68c =====

ulonglong FUN_801dd68c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0x10;
  while( true ) {
    if ((*(int *)(param_1 + 0x1a0) == 0) && (*(int *)(param_1 + 0x48) == 0)) {
      return CONCAT44(param_1,uVar1);
    }
    if ((*(int *)(param_1 + 0x364) == 0) && (*(int *)(param_1 + 0x20c) == 0)) {
      return CONCAT44(param_1 + 0x1c4,uVar1);
    }
    if ((*(int *)(param_1 + 0x528) == 0) && (*(int *)(param_1 + 0x3d0) == 0)) {
      return CONCAT44(param_1 + 0x388,uVar1);
    }
    if ((*(int *)(param_1 + 0x6ec) == 0) && (*(int *)(param_1 + 0x594) == 0)) {
      return CONCAT44(param_1 + 0x54c,uVar1);
    }
    if ((*(int *)(param_1 + 0x8b0) == 0) && (*(int *)(param_1 + 0x758) == 0)) {
      return CONCAT44(param_1 + 0x710,uVar1);
    }
    if ((*(int *)(param_1 + 0xa74) == 0) && (*(int *)(param_1 + 0x91c) == 0)) {
      return CONCAT44(param_1 + 0x8d4,uVar1);
    }
    if ((*(int *)(param_1 + 0xc38) == 0) && (*(int *)(param_1 + 0xae0) == 0)) {
      return CONCAT44(param_1 + 0xa98,uVar1);
    }
    if ((*(int *)(param_1 + 0xdfc) == 0) && (*(int *)(param_1 + 0xca4) == 0)) break;
    uVar1 = uVar1 + 7;
    param_1 = param_1 + 0xe20;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (ulonglong)uVar1;
    }
  }
  return CONCAT44(param_1 + 0xc5c,uVar1);
}
