// ===== 803218f4 FUN_803218f4 =====

/* WARNING: Removing unreachable block (ram,0x80321948) */

void FUN_803218f4(int *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_1 + 1;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    pfVar3 = (float *)0x0;
    if ((*piVar5 & 0x10000) != 0) {
      pfVar3 = (float *)(piVar5 + 6);
    }
    if (*(char *)piVar5 == '\x01') {
      iVar1 = *(int *)(*(int *)(piVar5[4] + 200) + 0x20);
      (**(code **)(*(int *)(iVar1 + 0x1c) + 0x14))
                (iVar1,piVar5[5],piVar5 + 1,piVar5[4],(short)*piVar5);
      iVar2 = piVar5[4];
      iVar1 = *(int *)(iVar2 + 0x10) + -1;
      *(int *)(iVar2 + 0x10) = iVar1;
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    else if (*(char *)piVar5 == '\0') {
      FUN_803127c4(*(undefined4 *)(*(int *)(piVar5[4] + 200) + 0x20),piVar5[5],(short *)(piVar5 + 1)
                   ,piVar5[4],(short)*piVar5,pfVar3);
      iVar2 = piVar5[4];
      iVar1 = *(int *)(iVar2 + 0x10) + -1;
      *(int *)(iVar2 + 0x10) = iVar1;
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    piVar5 = piVar5 + 0xc;
  }
  *param_1 = 0;
  return;
}
