// ===== 801191c4 FUN_801191c4 =====

void FUN_801191c4(int param_1,uint param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  puVar2 = (undefined1 *)FUN_80118f50(param_1,param_2);
  uVar1 = 0xff;
  uVar3 = 0xff;
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = uVar1;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar3;
  }
  return;
}
