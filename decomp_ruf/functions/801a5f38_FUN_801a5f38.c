// ===== 801a5f38 FUN_801a5f38 =====

void FUN_801a5f38(double param_1,int *param_2)

{
  int iVar1;
  
  if (((param_2[0x3ba] == 0) && ((double)FLOAT_805708f4 <= param_1)) && (param_2[0x3d0] == 0)) {
    param_2[0x3d0] = 1;
    if (param_2[0x37e] == 0) {
      iVar1 = 0;
      do {
        FUN_801a2b64(param_2,iVar1,6);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
    }
    else {
      iVar1 = 0;
      do {
        FUN_801a2b64(param_2,iVar1,0xb);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xb);
    }
    FUN_801a2fdc(param_2,5);
  }
  return;
}
