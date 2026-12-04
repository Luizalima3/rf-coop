// ===== 8004c51c FUN_8004c51c =====

undefined4 FUN_8004c51c(int param_1,int param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == -1) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if ((piVar4 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(piVar4[1] + (param_2 - (param_2 / *piVar4) * *piVar4) * 0x48),
     puVar5 != (undefined4 *)0x0)) {
    FUN_8004ba94((int *)puVar5[0x10]);
    FUN_8004bb74((int *)puVar5[0x11]);
    bVar1 = false;
    if ((param_3 != (uint *)0x0) && (param_3[5] != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      puVar2 = FUN_8004c248(param_3,param_4);
      puVar3 = FUN_8004c3d4(param_3,param_4);
      FUN_8004bedc(puVar5,param_3,puVar2,(int)puVar3);
    }
  }
  return 0;
}
