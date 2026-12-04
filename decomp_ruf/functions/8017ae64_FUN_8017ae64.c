// ===== 8017ae64 FUN_8017ae64 =====

undefined4 FUN_8017ae64(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar3 = 0;
  while( true ) {
    if (iVar1 <= iVar3) {
      return 0;
    }
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar3);
    if ((*puVar2 == param_2) &&
       (((param_4 == 0 || (*(byte *)((int)puVar2 + 3) == param_4)) &&
        (param_3 = param_3 - (uint)*(byte *)(puVar2 + 1), param_3 < 1)))) break;
    iVar3 = iVar3 + 1;
  }
  return 1;
}
