// ===== 801556d4 FUN_801556d4 =====

undefined4 * FUN_801556d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_80091b10(-0x7fb8e130,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + (param_3 + *(int *)(iVar1 + 4) * param_2) * 0x9c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      iVar1 = (*(code *)(&PTR_LAB_8033a618)[param_1])(*puVar2);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  return puVar2;
}
