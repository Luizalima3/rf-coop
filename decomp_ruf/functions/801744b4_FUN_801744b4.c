// ===== 801744b4 FUN_801744b4 =====

/* WARNING: Removing unreachable block (ram,0x801745b4) */
/* WARNING: Removing unreachable block (ram,0x801744c4) */

undefined4 * FUN_801744b4(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  double dVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x54,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x54);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x54,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f41bc(puVar2);
  }
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  bVar4 = FUN_800f4210(dVar5,(double)FLOAT_80574ea8,(double)FLOAT_80574eac,(int)puVar2,param_1,5,
                       puVar3,0);
  if (bVar4) {
    param_1[0x4a] = (int)puVar2;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}
