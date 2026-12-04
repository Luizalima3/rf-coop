// ===== 800b3b64 FUN_800b3b64 =====

void FUN_800b3b64(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uVar2 = FUN_800590b4(-0x7fb95e00,*(int *)(param_1 + 0xfc),*(int *)(param_1 + 0x100));
    FUN_80035740(*(undefined4 *)(param_1 + 0x1668),uVar2,0);
    *(float *)(*(int *)(param_1 + 0x1668) + 0x58) = FLOAT_80572c00;
    *(undefined4 *)(*(int *)(param_1 + 0x1668) + 0x54) =
         *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x54);
    FUN_800355ac(*(int *)(param_1 + 0x1668),0);
    FUN_800aef78(param_1,0x1396);
  }
  fVar1 = FLOAT_80572bf8;
  *(int *)(param_1 + 0xea0) = param_2;
  *(float *)(param_1 + 0xea4) = fVar1;
  *(int *)(param_1 + 0xcc) = param_2;
  return;
}
