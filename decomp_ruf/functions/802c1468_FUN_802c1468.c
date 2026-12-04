// ===== 802c1468 FUN_802c1468 =====

int * FUN_802c1468(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    param_1[0x7c] = (int)&PTR_PTR_803989c0;
    DAT_80547470 = 0;
    *(undefined1 *)(param_1 + 0x7b) = 0;
    FUN_80226a70(param_1 + 0x68);
    iVar1 = 0;
    piVar2 = param_1;
    do {
      FUN_80226a70(piVar2);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x1a;
    } while (iVar1 < 4);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
