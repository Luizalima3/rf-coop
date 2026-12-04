// ===== 800ac4c0 FUN_800ac4c0 =====

void FUN_800ac4c0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  
  if ((((DAT_8057118c & 0x1000) != 0) && (*(int *)(param_1 + 0xc) == 3)) &&
     (*(int *)(param_1 + 0x58) == 0)) {
    *(undefined4 *)(param_1 + 0x58) = param_2;
    fVar1 = FLOAT_80572bd4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    fVar1 = FLOAT_80572bd0 * (fVar1 / FLOAT_80571118);
    iVar2 = FUN_80097da4();
    *(int *)(*(int *)(iVar2 + 8) + 0x6c) = (int)fVar1;
  }
  return;
}
