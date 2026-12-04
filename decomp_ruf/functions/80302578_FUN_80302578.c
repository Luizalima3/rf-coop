// ===== 80302578 FUN_80302578 =====

undefined4 FUN_80302578(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar5 + 0x18),*(int *)(iVar5 + 0x1c),iVar5);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    puVar3 = (undefined4 *)
             FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                          *(int *)(param_1 + 0x28));
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      puVar4 = (undefined4 *)
               FUN_8030e93c((uint)*(byte *)(puVar3 + 5),puVar3[6],*(int *)(param_1 + 0x28));
      if (puVar4 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x28);
        *param_3 = *puVar3;
        param_3[1] = puVar3[1];
        iVar5 = FUN_8030e93c((uint)*(byte *)(puVar3 + 3),puVar3[4],iVar5);
        param_3[2] = iVar5;
        uVar2 = 1;
        param_3[3] = *puVar4;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
