if (!("finalizeConstruction" in ViewPU.prototype)) {
    Reflect.set(ViewPU.prototype, "finalizeConstruction", () => { });
}
interface Index_Params {
    sum?: number;
    platformLength?: number;
}
import { add, platformNameLength } from "@normalized:Y&&&libentry.so&";
class Index extends ViewPU {
    constructor(parent, params, __localStorage, elmtId = -1, paramsLambda = undefined, extraInfo) {
        super(parent, __localStorage, elmtId, extraInfo);
        if (typeof paramsLambda === "function") {
            this.paramsGenerator_ = paramsLambda;
        }
        this.__sum = new ObservedPropertySimplePU(add(21, 21), this, "sum");
        this.__platformLength = new ObservedPropertySimplePU(platformNameLength(), this, "platformLength");
        this.setInitiallyProvidedValue(params);
        this.finalizeConstruction();
    }
    setInitiallyProvidedValue(params: Index_Params) {
        if (params.sum !== undefined) {
            this.sum = params.sum;
        }
        if (params.platformLength !== undefined) {
            this.platformLength = params.platformLength;
        }
    }
    updateStateVars(params: Index_Params) {
    }
    purgeVariableDependenciesOnElmtId(rmElmtId) {
        this.__sum.purgeDependencyOnElmtId(rmElmtId);
        this.__platformLength.purgeDependencyOnElmtId(rmElmtId);
    }
    aboutToBeDeleted() {
        this.__sum.aboutToBeDeleted();
        this.__platformLength.aboutToBeDeleted();
        SubscriberManager.Get().delete(this.id__());
        this.aboutToBeDeletedInternal();
    }
    private __sum: ObservedPropertySimplePU<number>;
    get sum() {
        return this.__sum.get();
    }
    set sum(newValue: number) {
        this.__sum.set(newValue);
    }
    private __platformLength: ObservedPropertySimplePU<number>;
    get platformLength() {
        return this.__platformLength.get();
    }
    set platformLength(newValue: number) {
        this.__platformLength.set(newValue);
    }
    initialRender() {
        this.observeComponentCreation2((elmtId, isInitialRender) => {
            Column.create({ space: 16 });
            Column.width('100%');
            Column.height('100%');
            Column.justifyContent(FlexAlign.Center);
            Column.alignItems(HorizontalAlign.Center);
            Column.padding(24);
        }, Column);
        this.observeComponentCreation2((elmtId, isInitialRender) => {
            Text.create('Kotlin/Native 2.1 OHOS Demo');
            Text.fontSize(24);
            Text.fontWeight(FontWeight.Bold);
        }, Text);
        Text.pop();
        this.observeComponentCreation2((elmtId, isInitialRender) => {
            Text.create(`add(21, 21) = ${this.sum}`);
            Text.fontSize(18);
        }, Text);
        Text.pop();
        this.observeComponentCreation2((elmtId, isInitialRender) => {
            Text.create(`platformNameLength() = ${this.platformLength}`);
            Text.fontSize(18);
        }, Text);
        Text.pop();
        this.observeComponentCreation2((elmtId, isInitialRender) => {
            Button.createWithLabel('Recalculate');
            Button.onClick(() => {
                this.sum = add(this.sum, 1);
                this.platformLength = platformNameLength();
            });
        }, Button);
        Button.pop();
        Column.pop();
    }
    rerender() {
        this.updateDirtyElements();
    }
    static getEntryName(): string {
        return "Index";
    }
}
registerNamedRoute(() => new Index(undefined, {}), "", { bundleName: "org.example.kotlin21demo", moduleName: "entry", pagePath: "pages/Index", pageFullPath: "entry/src/main/ets/pages/Index", integratedHsp: "false", moduleType: "followWithHap" });
