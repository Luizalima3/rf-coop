// ===== 8025903c FUN_8025903c =====

uint FUN_8025903c(undefined2 *param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_802550d4((int)param_2);
  if (param_1 == (undefined2 *)0x0) {
    uVar3 = 0;
  }
  else {
    for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
      if (*param_2 == '\0') {
        *param_1 = 0;
        return uVar3;
      }
      iVar2 = (**(code **)(PTR_DAT_8038ed00 + 0x20))(param_1,param_2,iVar1);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      param_2 = param_2 + iVar2;
      iVar1 = iVar1 - iVar2;
      param_1 = param_1 + 1;
    }
  }
  return uVar3;
}
