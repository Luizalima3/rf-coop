// ===== 802232c4 FUN_802232c4 =====

/* WARNING: Removing unreachable block (ram,0x802236b4) */
/* WARNING: Removing unreachable block (ram,0x802236ac) */
/* WARNING: Removing unreachable block (ram,0x802232dc) */
/* WARNING: Removing unreachable block (ram,0x802232d4) */
/* WARNING: Removing unreachable block (ram,0x802233b0) */

void FUN_802232c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  wchar_t *pwVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  byte abStack_78 [72];
  
  FUN_80224848(param_9);
  if (*(char *)(param_9 + 0x373) != '\0') {
    iVar3 = 0;
    iVar4 = 0;
    do {
      uVar5 = FUN_8005250c(param_9 + iVar4);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_9 + iVar4 + 0x28) = 1;
      iVar4 = iVar4 + 0x90;
    } while (iVar3 < 2);
    if (*(char *)(param_9 + 0x370) == '\x02') {
      iVar3 = 0;
      iVar4 = 0;
      do {
        if (*(int *)(param_9 + iVar4 + 0x158) != 0) {
          uVar5 = FUN_8005250c(param_9 + iVar4 + 0x130);
          *(undefined4 *)(param_9 + iVar4 + 0x158) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x90;
      } while (iVar3 < 4);
    }
    dVar9 = (double)FLOAT_80576a8c;
    if (*(char *)(param_9 + 0x373) == '\x02') {
      bVar1 = *(byte *)(param_9 + 0x370);
      if (bVar1 == 1) {
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        fVar11 = FLOAT_80576a70;
        pwVar2 = FUN_801412f8(0x15,0x49,(int *)0x0);
        dVar7 = (double)FLOAT_80576a94;
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar6,
                             dVar7,dVar8,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca30,DAT_80499090,param_12,param_13,param_14,param_15,param_16,fVar11)
        ;
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576a9c * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
        dVar8 = (double)(float)(dVar9 + (double)FLOAT_80576a98);
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        pwVar2 = FUN_801412f8(0x15,0x4a,(int *)0x0);
        dVar6 = (double)FLOAT_80576a94;
        dVar9 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar8);
        dVar7 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar9,
                             dVar6,dVar7,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar9,dVar6,dVar7,param_5,param_6,param_7,param_8,(int)abStack_78,
                     s__10d_8033ca38,(uint)DAT_8049908e,param_12,param_13,param_14,param_15,param_16
                     ,fVar11);
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576aa0 * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar8),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
      else if (bVar1 == 0) {
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        fVar11 = FLOAT_80576a70;
        pwVar2 = FUN_801412f8(0x15,0x49,(int *)0x0);
        dVar7 = (double)FLOAT_80576a94;
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar6,
                             dVar7,dVar8,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca30,DAT_80499090,param_12,param_13,param_14,param_15,param_16,fVar11)
        ;
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576a9c * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
      else if (bVar1 < 3) {
        fVar11 = FLOAT_80576a70;
        FUN_8025b994(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x120),param_12,param_13,param_14,
                     param_15,param_16,FLOAT_80576a70);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x1a8) +
                                     FLOAT_80576aa4 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x1bc)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 300),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x358) +
                                     FLOAT_80576aa4 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x36c)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x128),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x2c8) +
                                     FLOAT_80576aa8 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x2dc)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x124),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        FUN_80052904((double)(*(float *)(param_9 + 0x238) +
                             FLOAT_80576aac * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x24c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
    }
  }
  return;
}
