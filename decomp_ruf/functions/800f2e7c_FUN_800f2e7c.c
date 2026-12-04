// ===== 800f2e7c FUN_800f2e7c =====

/* WARNING: Removing unreachable block (ram,0x800f2fe8) */
/* WARNING: Removing unreachable block (ram,0x800f2fe4) */
/* WARNING: Removing unreachable block (ram,0x800f2fe0) */
/* WARNING: Removing unreachable block (ram,0x800f2fdc) */
/* WARNING: Removing unreachable block (ram,0x800f2fd8) */
/* WARNING: Removing unreachable block (ram,0x800f2fd4) */
/* WARNING: Removing unreachable block (ram,0x800f2fd0) */
/* WARNING: Removing unreachable block (ram,0x800f2fcc) */

void FUN_800f2e7c(undefined4 param_1,undefined4 param_2,float *param_3,int *param_4,float *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  uVar13 = FUN_802559f8();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  if (*(int *)(iVar6 + 0x208) != 0) {
    iVar12 = *(int *)(iVar5 + 0x34);
    for (iVar11 = 0; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      iVar9 = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x3c) * iVar11;
      pcVar7 = *(char **)(iVar9 + 0x3c);
      if (*(short *)(pcVar7 + 0x68) == -1) {
        FUN_80042618((char *)&local_48,pcVar7);
        piVar8 = *(int **)(*(int *)(iVar6 + 0x208) + 0x10);
        for (iVar4 = *(int *)(*(int *)(iVar6 + 0x208) + 0xc); piVar10 = (int *)0x0, iVar4 != 0;
            iVar4 = iVar4 + -1) {
          if (piVar8[4] == local_38) {
            bVar3 = false;
            if ((((*piVar8 == local_48) && (piVar8[1] == local_44)) && (piVar8[2] == local_40)) &&
               (piVar8[3] == local_3c)) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = false;
          }
          if (bVar3) {
            piVar10 = piVar8;
            break;
          }
          piVar8 = piVar8 + 0x19;
        }
        if (piVar10 != (int *)0x0) {
          iVar5 = FUN_80031be0(*(int *)(iVar6 + 0x70),(char *)(piVar10 + 5));
          if ((iVar5 != 0) && (*(int *)(iVar9 + 0x48) != 0)) {
            iVar6 = FUN_80031be0(*(int *)(iVar6 + 0x70),(char *)(piVar10 + 5));
            *param_6 = (uint)*(ushort *)(*(int *)(iVar6 + 0x3c) + 0x5e);
            fVar2 = (float)piVar10[0xc];
            fVar1 = (float)piVar10[0xd];
            *param_3 = (float)piVar10[0xb];
            param_3[1] = fVar2;
            param_3[2] = fVar1;
            fVar2 = (float)piVar10[0x13];
            fVar1 = (float)piVar10[0x14];
            *param_5 = (float)piVar10[0x12];
            param_5[1] = fVar2;
            param_5[2] = fVar1;
            *param_4 = piVar10[0xe];
            param_4[1] = piVar10[0xf];
            param_4[2] = piVar10[0x10];
            param_4[3] = piVar10[0x11];
          }
          break;
        }
      }
    }
  }
  FUN_80255a44();
  return;
}
