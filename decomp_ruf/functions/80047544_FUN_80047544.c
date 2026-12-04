// ===== 80047544 FUN_80047544 =====

void FUN_80047544(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  FUN_80255a00();
  iVar2 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                      DOUBLE_80572150) / FLOAT_8057214c));
  puVar7 = (undefined *)(iVar2 + 0x1fU & 0xffffffe0);
  if (DAT_803c274c == DAT_803c2754 && DAT_803c2748 == DAT_803c2750) {
    DAT_803c2754 = 0;
    DAT_803c2750 = 0;
    if (DAT_803c1dcc == 2) {
      FUN_80047c7c(DAT_8057105c,DAT_80571060,puVar7);
    }
    else {
      FUN_80047c7c(DAT_8057105c,(undefined2 *)0x0,puVar7);
    }
  }
  else {
    uVar8 = FUN_80255c94(DAT_803c2748,DAT_803c274c,0,(uint)puVar7);
    puVar4 = (undefined *)uVar8;
    uVar8 = FUN_80255c94(DAT_803c2750,DAT_803c2754,0,(uint)puVar7);
    puVar5 = (undefined *)uVar8;
    if ((undefined *)uVar8 == (undefined *)0x0) {
      puVar5 = puVar7;
    }
    if (puVar4 < puVar5) {
      uVar1 = (int)puVar5 - (int)puVar4;
      FUN_80004338((uint)DAT_8057105c,(uint)(DAT_8057105c + (int)puVar4),uVar1 * 2);
      if (DAT_803c1dcc == 2) {
        FUN_80004338((uint)DAT_80571060,(uint)(DAT_80571060 + (int)puVar4),uVar1 * 2);
      }
      iVar2 = DAT_803c2738;
      while (iVar2 != DAT_803c273c) {
        uVar8 = FUN_80255c94(*(uint *)(&DAT_803c2710 + iVar2 * 8),
                             *(uint *)(&DAT_803c2714 + iVar2 * 8),0,(uint)puVar7);
        iVar3 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        *(int *)(&DAT_803c2714 + iVar3) = (int)(undefined *)uVar8 - (int)puVar4;
        *(uint *)(&DAT_803c2710 + iVar3) =
             (int)((ulonglong)uVar8 >> 0x20) - (uint)((undefined *)uVar8 < puVar4);
        if (4 < iVar2) {
          iVar2 = 0;
        }
      }
      puVar5 = puVar7 + -(uVar1 & 0x7fffffff);
      DAT_803c2754 = (int)puVar7 - (int)puVar5;
      DAT_803c2750 = 0;
      if (DAT_803c1dcc == 2) {
        FUN_80047c7c(DAT_8057105c + uVar1,DAT_80571060 + uVar1,puVar5);
      }
      else {
        FUN_80047c7c(DAT_8057105c + uVar1,(undefined2 *)0x0,puVar5);
      }
    }
    else {
      FUN_80004338(0x803c1f40,(uint)DAT_8057105c,(uint)puVar7 >> 2);
      iVar2 = (int)puVar7 - (int)puVar4;
      FUN_80004338((uint)DAT_8057105c,(uint)(DAT_8057105c + (int)puVar4),iVar2 * 2);
      FUN_80004338((uint)(DAT_8057105c + iVar2),0x803c1f40,(uint)puVar7 >> 2);
      if (DAT_803c1dcc == 2) {
        FUN_80004338(0x803c1f40,(uint)DAT_80571060,(uint)puVar7 >> 2);
        FUN_80004338((uint)DAT_80571060,(uint)(DAT_80571060 + (int)puVar4),iVar2 * 2);
        FUN_80004338((uint)(DAT_80571060 + iVar2),0x803c1f40,(uint)puVar7 >> 2);
      }
      iVar2 = DAT_803c2738;
      while( true ) {
        if (iVar2 == DAT_803c273c) break;
        lVar9 = FUN_80255c94(*(uint *)(&DAT_803c2710 + iVar2 * 8),
                             *(uint *)(&DAT_803c2714 + iVar2 * 8),0,(uint)puVar7);
        iVar3 = (int)((ulonglong)lVar9 >> 0x20);
        puVar6 = (undefined *)lVar9;
        if ((uint)((undefined *)((uint)puVar7 >> 1) < puVar6) + iVar3 == 0) {
          *(ulonglong *)(&DAT_803c2710 + iVar2 * 8) =
               lVar9 + (ulonglong)(uint)((int)puVar7 - (int)puVar4);
        }
        else {
          *(int *)(&DAT_803c2714 + iVar2 * 8) = (int)puVar6 - (int)puVar4;
          *(uint *)(&DAT_803c2710 + iVar2 * 8) = iVar3 - (uint)(puVar6 < puVar4);
        }
        iVar2 = iVar2 + 1;
        if (4 < iVar2) {
          iVar2 = 0;
        }
      }
      puVar6 = puVar4 + -(int)puVar5;
      DAT_803c2754 = (int)puVar7 - (int)puVar6;
      DAT_803c2750 = 0;
      if (DAT_803c1dcc == 2) {
        FUN_80047c7c(DAT_8057105c + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),
                     DAT_80571060 + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),puVar6);
      }
      else {
        FUN_80047c7c(DAT_8057105c + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),(undefined2 *)0x0,
                     puVar6);
      }
    }
  }
  DAT_803c274c = 0;
  DAT_803c2748 = 0;
  if (DAT_803c1dcc == 2) {
    FUN_80227738((uint)DAT_80571060,(int)puVar7 << 1);
    FUN_80246430(DAT_80571058,(uint)(DAT_80571060 + -0x40000000) >> 1);
  }
  FUN_80227738((uint)DAT_8057105c,(int)puVar7 << 1);
  FUN_80246430(DAT_80571054,(uint)(DAT_8057105c + -0x40000000) >> 1);
  DAT_803c2740 = (uint)(DAT_8057105c + -0x40000000) >> 1;
  FUN_80255a4c();
  return;
}
