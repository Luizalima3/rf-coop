// ===== 8021976c FUN_8021976c =====

void FUN_8021976c(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char cVar6;
  float *pfVar4;
  uint uVar5;
  float fVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  cVar6 = *(char *)(param_1 + 2) != '\0';
  if (*(char *)(param_1 + 3) != '\0') {
    cVar6 = cVar6 + '\x01';
  }
  if (*(char *)(param_1 + 4) != '\0') {
    cVar6 = cVar6 + '\x01';
  }
  if (cVar6 == '\x03') {
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 4;
  }
  iVar8 = *(int *)(param_1 + 0x44);
  if (((iVar8 != -1) && (iVar2 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar2 != 0)) &&
     (iVar9 = *(int *)(param_1 + 0x34), iVar2 = thunk_FUN_800a7488(), iVar2 == iVar9)) {
    piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
    iVar2 = FUN_80218684(param_1);
    iVar8 = *(int *)(iVar2 + 0x3e0) + iVar8 * 0x10;
    uVar5 = 0xd7;
    if (*(uint *)(iVar8 + 0xc) != 0xffffffff) {
      uVar5 = *(uint *)(iVar8 + 0xc);
    }
    iVar2 = FUN_8021866c(param_1);
    cVar6 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 0x68),uVar5);
    if (piVar3 != (int *)0x0) {
      fVar7 = *(float *)(param_1 + 0x38);
      fVar1 = *(float *)(param_1 + 0x40);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      bVar10 = false;
      if (ABS(*pfVar4 - fVar7) < FLOAT_80576a14) {
        bVar10 = ABS(pfVar4[2] - fVar1) < FLOAT_80576a14;
      }
      if (bVar10) {
        if ((int)cVar6 == piVar3[0x40]) {
          if (((*(int *)(iVar8 + 0xc) != *(int *)(iVar8 + 4)) ||
              (*(int *)(iVar8 + 0xc) != *(int *)(iVar8 + 8))) &&
             (iVar2 = *(int *)(param_1 + 0x70) + 1, *(int *)(param_1 + 0x70) = iVar2, 299 < iVar2))
          {
            uVar5 = FUN_80040b64();
            if ((uVar5 & 1) == 0) {
              uVar5 = *(uint *)(iVar8 + 8);
            }
            else {
              uVar5 = *(uint *)(iVar8 + 4);
            }
            if (uVar5 != 0xffffffff) {
              iVar8 = FUN_8021866c(param_1);
              cVar6 = FUN_800ed39c(*(int *)(iVar8 + 0xc),*(int *)(param_1 + 0x68),uVar5);
              (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar6,0,0);
            }
          }
        }
        else if (piVar3[0x44] != 0) {
          uVar5 = 0xd7;
          if (*(uint *)(iVar8 + 0xc) != 0xffffffff) {
            uVar5 = *(uint *)(iVar8 + 0xc);
          }
          iVar8 = FUN_8021866c(param_1);
          cVar6 = FUN_800ed39c(*(int *)(iVar8 + 0xc),*(int *)(param_1 + 0x68),uVar5);
          (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar6,1,0);
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
      }
    }
  }
  return;
}
