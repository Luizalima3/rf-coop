// ===== 802b6d60 FUN_802b6d60 =====

undefined4 FUN_802b6d60(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 4;
  iVar3 = 2;
  while( true ) {
    if ((&DAT_80348580)[uVar2 & 0xffff] != *(char *)(param_1 + (uVar2 & 0xffff))) {
      return 0;
    }
    uVar1 = uVar2 + 1 & 0xffff;
    if ((&DAT_80348580)[uVar1] != *(char *)(param_1 + uVar1)) {
      return 0;
    }
    uVar1 = uVar2 + 2 & 0xffff;
    if ((&DAT_80348580)[uVar1] != *(char *)(param_1 + uVar1)) {
      return 0;
    }
    uVar1 = uVar2 + 3 & 0xffff;
    if ((&DAT_80348580)[uVar1] != *(char *)(param_1 + uVar1)) break;
    uVar1 = uVar2 + 4 & 0xffff;
    if ((&DAT_80348580)[uVar1] != *(char *)(param_1 + uVar1)) {
      return 0;
    }
    uVar1 = uVar2 + 5 & 0xffff;
    if ((&DAT_80348580)[uVar1] != *(char *)(param_1 + uVar1)) {
      return 0;
    }
    uVar2 = uVar2 + 6;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}
