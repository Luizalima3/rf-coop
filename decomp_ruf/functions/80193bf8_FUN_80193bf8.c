// ===== 80193bf8 FUN_80193bf8 =====

void FUN_80193bf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  param_9[0x69] = 1;
  param_9[0x6a] = 1;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  puVar1 = (undefined4 *)FUN_801b39d8(puVar1,0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_8016172c(puVar1);
  }
  param_9[0x68] = (int)puVar1;
  uVar4 = FUN_801614cc(param_9 + 0xe);
  iVar3 = param_9[0x68];
  *(int *)param_9[0xb] = iVar3;
  *(int **)(param_9[0x68] + 0xa8) = param_9 + 0xe;
  uVar2 = FUN_801033bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xd],99,iVar3,in_r7,in_r8,in_r9,in_r10);
  FUN_801894c8((int)param_9,0,uVar2);
  *(undefined4 *)(param_9[0x68] + 0x54) = uVar2;
  FUN_80197454(param_9);
  return;
}
