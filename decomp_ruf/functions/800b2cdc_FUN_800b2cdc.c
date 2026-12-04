// ===== 800b2cdc FUN_800b2cdc =====

undefined4
FUN_800b2cdc(double param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 0x1460);
  if (puVar4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_3;
    *(undefined4 *)(param_2 + 0x1460) = puVar4[8];
    uVar1 = param_3[1];
    *puVar4 = uVar2;
    uVar2 = param_3[2];
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = (float)param_1;
    puVar4[4] = param_4;
    puVar4[6] = param_6;
    puVar4[7] = param_7;
    puVar4[5] = param_5;
    puVar4[8] = 0;
    iVar3 = *(int *)(param_2 + 0x1464);
    if (iVar3 == 0) {
      *(undefined4 **)(param_2 + 0x1464) = puVar4;
    }
    else {
      while (*(int *)(iVar3 + 0x20) != 0) {
        iVar3 = *(int *)(iVar3 + 0x20);
      }
      *(undefined4 **)(iVar3 + 0x20) = puVar4;
    }
    iVar3 = FUN_800b1aa4(param_2,0xe);
    if (iVar3 == 0) {
      FUN_800b31a0(param_2,0xe);
    }
    else {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
    uVar2 = 1;
  }
  return uVar2;
}
