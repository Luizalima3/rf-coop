// ===== 800ed518 FUN_800ed518 =====

uint FUN_800ed518(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0;
  if (((param_2 == 7) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    uVar4 = (uint)(byte)(&DAT_8049b035)[param_2 * 0x38];
  }
  uVar2 = 0;
  iVar1 = (uVar4 + param_2 * 3) * 0xf4;
  iVar5 = 0x3d;
  while( true ) {
    if (*(byte *)(iVar1 + uVar2 + iVar3) == param_3) {
      return uVar2 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 1 + iVar3) == param_3) {
      return uVar2 + 1 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 2 + iVar3) == param_3) {
      return uVar2 + 2 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 3 + iVar3) == param_3) break;
    uVar2 = uVar2 + 4;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  return uVar2 + 3 & 0xff;
}
