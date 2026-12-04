// ===== 800cd238 FUN_800cd238 =====

/* WARNING: Removing unreachable block (ram,0x800cd310) */
/* WARNING: Removing unreachable block (ram,0x800cd248) */

void FUN_800cd238(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24 [3];
  
  local_24[0] = *(float *)(param_9 + 0x30);
  dVar4 = (double)local_24[0];
  local_28 = FLOAT_80572f78;
  uVar3 = FUN_8025e7a4(param_10);
  FUN_800cd060(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar3,
               &local_28,local_24);
  cVar2 = *(char *)(param_9 + 0x50);
  *(float *)(param_9 + 0x44) = local_24[0];
  if ((cVar2 != '\0') && (FLOAT_80572f8c != *(float *)(param_9 + 0x34))) {
    if (cVar2 == '\x01') {
      dVar5 = (double)*(float *)(param_9 + 0xc);
      dVar4 = FUN_800cd534(param_9);
      fVar1 = (float)((double)(float)((double)*(float *)(param_9 + 0x68) - (double)local_28) *
                      (double)FLOAT_80572fa8 +
                     (double)(float)((double)(float)(dVar4 - (double)*(float *)(param_9 + 0x68)) *
                                     (double)FLOAT_80572fa8 + dVar5));
    }
    else {
      fVar1 = FLOAT_80572f8c;
      if (cVar2 == '\x02') {
        dVar5 = (double)*(float *)(param_9 + 0xc);
        dVar4 = FUN_800cd534(param_9);
        fVar1 = (float)(dVar5 + (double)((float)(dVar4 - (double)local_28) - FLOAT_80573008));
      }
    }
    *(float *)(param_9 + 0x18) = fVar1;
  }
  return;
}
