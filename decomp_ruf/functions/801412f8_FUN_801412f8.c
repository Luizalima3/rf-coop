// ===== 801412f8 FUN_801412f8 =====

wchar_t * FUN_801412f8(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  
  uVar1 = FUN_801412bc(param_1);
  if (uVar1 == 0) {
    pwVar3 = u_No_loaded_Category____80364370;
  }
  else {
    iVar4 = DAT_804beb34 + param_1 * 0x20;
    if (param_2 < *(uint *)(iVar4 + 4)) {
      if (param_3 != (int *)0x0) {
        *param_3 = 0;
        iVar2 = FUN_8025e7a4(*(int *)(*(int *)(iVar4 + 0x18) + param_2 * 4));
        *param_3 = iVar2;
      }
      pwVar3 = *(wchar_t **)(*(int *)(iVar4 + 0x18) + param_2 * 4);
    }
    else {
      pwVar3 = DAT_80570820;
    }
  }
  return pwVar3;
}
