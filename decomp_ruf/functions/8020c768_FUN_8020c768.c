// ===== 8020c768 FUN_8020c768 =====

/* WARNING: Removing unreachable block (ram,0x8020c91c) */
/* WARNING: Removing unreachable block (ram,0x8020c778) */

void FUN_8020c768(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float afStack_50 [18];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_802559f4();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  dVar7 = (double)FLOAT_805767a8;
  iVar6 = 0;
  do {
    iVar3 = FUN_8020bbac(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
    if (iVar3 == 0) break;
    iVar3 = FUN_8020bc98(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
    if ((-1 < iVar3) && (iVar3 <= (int)uVar8)) {
      if ((1 << iVar6 & *(uint *)(iVar2 + 8)) == 0) {
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1 << iVar6;
        iVar3 = FUN_8020bc2c(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
        if (iVar3 != -1) {
          FUN_8020bd70(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          FUN_8020bdf4(afStack_50,iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          local_54 = (float)dVar7;
          local_58 = (float)dVar7;
          local_5c = (float)dVar7;
          iVar4 = FUN_8020bd04(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          iVar1 = (&DAT_8035616c)[iVar3];
          if (iVar1 == 0) {
            iVar3 = FUN_800d782c(iVar3,&local_5c,afStack_50,&DAT_804b15c0);
          }
          else {
            local_68 = local_5c;
            local_64 = local_58;
            local_60 = local_54;
            iVar3 = FUN_800d7758(iVar3,&local_68,afStack_50,&DAT_804b15c0);
          }
          if (iVar3 != 0) {
            iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar3 + 0x20) = iVar5;
            *(undefined4 *)(iVar3 + 0x24) = 0;
            if (iVar4 == -1) {
              if (iVar1 != 0) {
                FUN_80157f70(iVar3,0x78);
              }
            }
            else {
              FUN_80157f70(iVar3,iVar4);
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x14);
  FUN_80255a40();
  return;
}
