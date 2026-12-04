// ===== 8012019c FUN_8012019c =====

int FUN_8012019c(int param_1)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x40;
  iVar3 = 0;
  while ((((*(int *)(iVar4 + 4) != 0 && (bVar2 = FUN_8012108c(param_1,iVar4), bVar2 != 0)) ||
          (uVar1 = *(uint *)(iVar4 + 0x4c), (uVar1 & 4) != 0)) ||
         ((((uVar1 & 1) != 0 || ((uVar1 & 8) != 0)) ||
          (((uVar1 & 0x10) != 0 || ((uVar1 & 0x20) != 0))))))) {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x80;
    if (0x2f < iVar3) {
      return -1;
    }
  }
  return iVar3;
}
