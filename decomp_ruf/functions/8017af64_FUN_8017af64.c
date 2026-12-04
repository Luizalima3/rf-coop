// ===== 8017af64 FUN_8017af64 =====

int FUN_8017af64(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar4 = 0;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar3);
    if ((*puVar2 == param_2) && ((param_3 == 0 || (*(byte *)((int)puVar2 + 3) == param_3)))) {
      iVar4 = iVar4 + (uint)*(byte *)(puVar2 + 1);
    }
  }
  return iVar4;
}
