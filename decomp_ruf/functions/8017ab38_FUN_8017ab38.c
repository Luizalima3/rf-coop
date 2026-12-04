// ===== 8017ab38 FUN_8017ab38 =====

undefined4 FUN_8017ab38(undefined4 *param_1,ushort *param_2,byte *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar4;
  ushort *puVar3;
  int iVar5;
  
  iVar1 = FUN_8017a924(param_1,(uint)*param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8017ad14(param_1);
    cVar4 = FUN_8017afec((uint)*param_2);
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar3 = (ushort *)FUN_8017aef8(param_1,iVar5);
      if ((((*puVar3 == *param_2) && (*(char *)((int)puVar3 + 3) == *param_4)) &&
          (*(char *)(puVar3 + 1) != cVar4)) &&
         (FUN_8017add8((int)puVar3,param_2,param_3,param_4), *param_3 == 0)) {
        return 1;
      }
    }
    puVar3 = (ushort *)FUN_8017a9e4(param_1);
    if (puVar3 == (ushort *)0x0) {
      uVar2 = 0;
    }
    else {
      *puVar3 = *param_2;
      *(byte *)(puVar3 + 1) = *param_3;
      *(char *)((int)puVar3 + 3) = *param_4;
      uVar2 = 1;
    }
  }
  return uVar2;
}
