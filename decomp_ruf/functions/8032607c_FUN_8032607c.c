// ===== 8032607c FUN_8032607c =====

void FUN_8032607c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  uVar9 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  puVar2 = (ushort *)uVar9;
  FUN_802547e8(*puVar2 >> 3 & 1);
  FUN_802539bc((uint)*(byte *)((int)puVar2 + 5));
  FUN_80253720(0,0,1,2,3);
  puVar7 = puVar2;
  puVar8 = puVar2;
  for (uVar4 = 0; (int)uVar4 < (int)(uint)*(byte *)((int)puVar2 + 5); uVar4 = uVar4 + 1) {
    FUN_8025326c(uVar4);
    FUN_802533f4(uVar4,(uint)*(byte *)(puVar8 + 6),(uint)*(byte *)((int)puVar8 + 0xd),
                 (uint)*(byte *)(puVar8 + 7),(uint)*(byte *)((int)puVar8 + 0xf));
    FUN_80253434(uVar4,(uint)*(byte *)(puVar8 + 0x18),(uint)*(byte *)((int)puVar8 + 0x31),
                 (uint)*(byte *)(puVar8 + 0x19),(uint)*(byte *)((int)puVar8 + 0x33));
    FUN_80253474(uVar4,(uint)*(byte *)(puVar7 + 0xe),(uint)*(byte *)((int)puVar7 + 0x1d),
                 (uint)*(byte *)(puVar7 + 0xf),(uint)*(byte *)((int)puVar7 + 0x1f),
                 (uint)*(byte *)(puVar7 + 0x10));
    FUN_802534cc(uVar4,(uint)*(byte *)(puVar7 + 0x20),(uint)*(byte *)((int)puVar7 + 0x41),
                 (uint)*(byte *)(puVar7 + 0x21),(uint)*(byte *)((int)puVar7 + 0x43),
                 (uint)*(byte *)(puVar7 + 0x22));
    FUN_80253644(uVar4,(uint)*(byte *)((int)puVar2 + uVar4 + 0x54));
    FUN_80253694(uVar4,(uint)*(byte *)((int)puVar2 + uVar4 + 0x58));
    FUN_802536e4(uVar4,0,0);
    cVar1 = *(char *)((int)puVar2 + uVar4 + 8);
    if (cVar1 == '\0') {
      FUN_80253860(uVar4,0,0,4);
    }
    else if (cVar1 == '\x01') {
      uVar3 = *(uint *)(iVar6 + 200);
      FUN_80253860(uVar4,uVar3,uVar3,4);
    }
    else {
      FUN_80253860(uVar4,0xff,0xff,4);
    }
    puVar8 = puVar8 + 2;
    puVar7 = (ushort *)((int)puVar7 + 5);
  }
  if ((*puVar2 & 0x40) == 0) {
    FUN_8025324c(0);
  }
  else {
    FUN_8025324c(1);
    uVar4 = *(uint *)(iVar6 + 0xcc);
    FUN_80253180(0,uVar4,uVar4);
    FUN_8025307c(0,0,0);
    FUN_80252f28(1,(float *)(puVar2 + 0x48),(int)*(char *)(puVar2 + 0x54));
    bVar5 = 1;
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)((int)puVar2 + 5); iVar6 = iVar6 + 1) {
      if ((*(byte *)((int)puVar2 + 7) & bVar5) != 0) {
        FUN_80252ec0(iVar6,0,0,7,1,0,0,0,0,0);
      }
      bVar5 = bVar5 << 1;
    }
  }
  FUN_80253f98(*puVar2 >> 2 & 1);
  FUN_80250e3c(0);
  FUN_80250e64(0);
  FUN_80253ebc((uint)*(byte *)(puVar2 + 0x2e),(uint)*(byte *)((int)puVar2 + 0x5d),
               (uint)*(byte *)(puVar2 + 0x2f),(uint)*(byte *)((int)puVar2 + 0x5f));
  FUN_80253f64(*puVar2 & 1,(uint)*(byte *)(puVar2 + 0x38),*puVar2 >> 1 & 1);
  if ((*puVar2 & 0x1000) == 0) {
    local_30 = 0;
    FUN_802539e0((double)FLOAT_80577be4,(double)FLOAT_80577be8,(double)FLOAT_80577be4,
                 (double)FLOAT_80577be8,0,&local_30);
  }
  else {
    local_2c = *(uint *)(param_3 + 0x84);
    local_28 = local_2c;
    FUN_802539e0((double)*(float *)(param_3 + 0x74),(double)*(float *)(param_3 + 0x78),
                 (double)*(float *)(param_3 + 0x7c),(double)*(float *)(param_3 + 0x80),
                 *(uint *)(param_3 + 0x70),&local_2c);
  }
  FUN_80255a50();
  return;
}
