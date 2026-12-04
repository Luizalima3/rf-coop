// ===== 800a32a0 FUN_800a32a0 =====

bool FUN_800a32a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = thunk_FUN_80037178(0x393);
  *(uint *)(param_9 + 0x3320) = uVar1;
  piVar2 = (int *)FUN_80097e5c();
  iVar3 = FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x3324),piVar2,0x394);
  if (iVar3 != 0) {
    iVar4 = FUN_800a63d4(param_9 + 0x3324);
    FUN_800a349c((undefined4 *)(param_9 + 0xc),iVar4);
  }
  return iVar3 != 0;
}
