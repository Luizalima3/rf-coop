// ===== 80142580 FUN_80142580 =====

int FUN_80142580(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  char cVar4;
  char cVar5;
  uint uVar2;
  int iVar3;
  uint uVar6;
  
  cVar4 = FUN_8014248c(param_1,param_2,param_3,param_4);
  cVar5 = FUN_801424b4(param_1,param_2,param_3,param_4);
  uVar2 = FUN_80040b64();
  uVar6 = ((int)cVar5 - (int)cVar4) + 1;
  iVar1 = (int)cVar4 + (uVar2 - (uVar2 / uVar6) * uVar6);
  if (*(byte *)(param_1 + 0x4c) != 0) {
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 0x4c) + 1;
  }
  iVar3 = 10;
  if (iVar1 < 0xb) {
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0x30) = (int)cVar5;
  return iVar3;
}
