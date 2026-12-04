// ===== 8008b844 FUN_8008b844 =====

/* WARNING: Removing unreachable block (ram,0x8008b9c0) */
/* WARNING: Removing unreachable block (ram,0x8008b854) */

void FUN_8008b844(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar2 = (float *)uVar11;
  dVar10 = (double)FLOAT_80572908;
  pfVar6 = (float *)(iVar1 + 0x3160);
  uVar5 = 0;
  iVar7 = iVar1;
  do {
    if (*(int *)(iVar7 + 0x315c) != 0) {
      local_48 = *pfVar2;
      local_44 = pfVar2[1];
      local_40 = pfVar2[2];
      FUN_802343a4(&local_48,pfVar6,&local_48);
      local_44 = (float)dVar10;
      dVar9 = FUN_80234440(&local_48);
      if (dVar9 < (double)*(float *)(iVar7 + 0x316c)) {
        iVar4 = 0;
        iVar8 = 10;
        iVar3 = iVar7;
        do {
          if ((*(int *)(iVar3 + 0x317c) != 0) &&
             ((((float)((double)*(float *)(iVar3 + 0x318c) - dVar10) <= pfVar2[2] &&
               (float)((double)*(float *)(iVar3 + 0x3184) - dVar10) <= *pfVar2) &&
              *pfVar2 <= (float)((double)*(float *)(iVar3 + 0x3190) + dVar10)) &&
              pfVar2[2] <= (float)((double)*(float *)(iVar3 + 0x3198) + dVar10))) {
            if (param_3 != (uint *)0x0) {
              *param_3 = uVar5;
            }
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = *(undefined4 *)(iVar1 + uVar5 * 0x160 + iVar4 * 0x20 + 0x3180);
            }
            goto LAB_8008b9c0;
          }
          iVar3 = iVar3 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    uVar5 = uVar5 + 1;
    pfVar6 = pfVar6 + 0x58;
    iVar7 = iVar7 + 0x160;
    if (9 < uVar5) {
LAB_8008b9c0:
      FUN_80255a4c();
      return;
    }
  } while( true );
}
