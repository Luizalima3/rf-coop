// ===== 8015dcdc FUN_8015dcdc =====

/* WARNING: Removing unreachable block (ram,0x8015de0c) */
/* WARNING: Removing unreachable block (ram,0x8015dcec) */

undefined4 * FUN_8015dcdc(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  double dVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x7c,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x7c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x7c,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800d1938(puVar2);
  }
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  bVar4 = FUN_800d1b94(dVar5,(double)FLOAT_80574a10,(int)puVar2,param_1,puVar3,param_1[0x3d]);
  if (bVar4) {
    if (param_1[0x49] == 1) {
      puVar2[0x1e] = 0;
    }
    else if (param_1[0x49] == 2) {
      puVar2[0x15] = 0;
      puVar2[0x1e] = 1;
    }
    puVar2[0xc] = 1;
    param_1[0x52] = (int)puVar2;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}
