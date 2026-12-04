// ===== 800a2dac FUN_800a2dac =====

undefined4 FUN_800a2dac(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 auStack_28 [5];
  
  puVar3 = (undefined4 *)*param_3;
  uVar1 = FUN_8009ef58(param_2);
  for (uVar2 = 0; (int)uVar2 < (int)uVar1; uVar2 = uVar2 + 1) {
    FUN_8009efa8(param_2,auStack_28,puVar3,uVar2);
    puVar3 = puVar3 + 1;
  }
  FUN_8009eff8(param_2,(uint *)(*param_3 + 0x84));
  *(uint *)(*param_3 + 0x80) = uVar1;
  *param_3 = *param_3 + 0x88;
  return 0;
}
