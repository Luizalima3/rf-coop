// ===== 80302678 FUN_80302678 =====

undefined4 FUN_80302678(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),iVar4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar4 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x14),*(int *)(iVar4 + 0x18),
                                    *(int *)(param_1 + 0x28));
      if (puVar1 == (uint *)0x0) {
        uVar2 = 0;
      }
      else if (param_3 < *puVar1) {
        puVar3 = (undefined4 *)
                 FUN_8030e93c((uint)*(byte *)(puVar1 + param_3 * 2 + 1),puVar1[param_3 * 2 + 2],
                              *(int *)(param_1 + 0x28));
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          *param_4 = *puVar3;
          uVar2 = 1;
          param_4[1] = puVar3[1];
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
