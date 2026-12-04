// ===== 801a0bac FUN_801a0bac =====

/* WARNING: Removing unreachable block (ram,0x801a0cfc) */
/* WARNING: Removing unreachable block (ram,0x801a0bbc) */

void FUN_801a0bac(void)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar1 = (int *)FUN_80255a08();
  dVar8 = (double)FLOAT_80575830;
  pfVar6 = (float *)(piVar1 + 0x57e);
  uVar5 = 0;
  piVar7 = piVar1;
  do {
    if ((int *)piVar7[0x57c] != (int *)0x0) {
      uVar2 = FUN_80320fe4((int *)piVar7[0x57c]);
      if (uVar2 == 0) {
        piVar7[0x57c] = 0;
      }
      else {
        local_38 = (float)dVar8;
        local_3c = (float)dVar8;
        local_40 = (float)dVar8;
        if (piVar7[0x57a] == -1) {
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
          local_4c = *pfVar3;
          local_48 = pfVar3[1];
          local_44 = pfVar3[2];
          FUN_80234380(&local_4c,pfVar6,&local_4c);
          local_40 = local_4c;
          local_3c = local_48;
          local_38 = local_44;
        }
        else {
          iVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_40,piVar7[0x57a],&DAT_804890c8);
          if (iVar4 == 0) {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_40 = *pfVar3;
            local_3c = pfVar3[1];
            local_38 = pfVar3[2];
          }
        }
        local_58 = local_40;
        local_54 = local_3c;
        local_50 = local_38;
        FUN_8015811c((int *)piVar7[0x57c],&local_58);
      }
    }
    uVar5 = uVar5 + 1;
    pfVar6 = pfVar6 + 3;
    piVar7 = piVar7 + 1;
  } while (uVar5 < 2);
  FUN_80255a54();
  return;
}
