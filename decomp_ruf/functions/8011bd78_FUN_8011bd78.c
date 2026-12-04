// ===== 8011bd78 FUN_8011bd78 =====

void FUN_8011bd78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  undefined4 in_stack_ffffffe8;
  
  if ((*(int *)(param_9 + 0x50) == 0) &&
     (iVar1 = FUN_80097da4(), *(int *)(*(int *)(iVar1 + 0x4c) + 0x14) == 0)) {
    iVar1 = FUN_8011ba70();
    iVar5 = *(int *)(param_9 + 0x4c);
    if (iVar1 != iVar5) {
      uVar8 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,10,
                           FUN_8011bc48,2,iVar5,iVar1,in_r9,in_r10,in_stack_ffffffe8);
      uVar3 = 2;
      iVar4 = iVar1;
      uVar8 = FUN_800a6fcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,10,
                           FUN_8011bc48,2,iVar5,iVar1,in_r9,in_r10,in_stack_ffffffe8);
      puVar7 = (uint *)(param_9 + 0xc);
      iVar6 = 0;
      do {
        uVar2 = FUN_8011bb54(puVar7);
        if ((uVar2 != 0) && ((int)puVar7[1] <= iVar1)) {
          FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x44,*puVar7,
                       uVar3,iVar5,iVar4,in_r9,in_r10);
          FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x44,*puVar7,
                       uVar3,iVar5,iVar4,in_r9,in_r10);
          uVar8 = FUN_8011bb44(puVar7);
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (iVar6 < 8);
      if ((*(int *)(param_9 + 0x5c) != 0) &&
         ((iVar1 = FUN_800a70b0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x5b
                                ,FUN_8011bcb0,0,iVar5,iVar4,in_r9,in_r10,in_stack_ffffffe8),
          iVar1 != 0 ||
          (iVar1 = FUN_800a70b0(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8,0,0x5b,FUN_8011bcb0,0,iVar5,iVar4,in_r9,in_r10,
                                in_stack_ffffffe8), iVar1 != 0)))) {
        *(undefined4 *)(param_9 + 0x5c) = 0;
      }
      FUN_8011bbf0(param_9);
    }
  }
  return;
}
